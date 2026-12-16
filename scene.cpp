// Orthographic software renderer. Positive Z faces the viewer.
using U=unsigned;
constexpr int W=768;
constexpr float tau=6.283185307f;
U rgba[W*W];
float depth[W*W];

float sinf32(float a){
    a-=tau*__builtin_floorf(a/tau+.5f);
    if(a>tau/4)a=tau/2-a;
    if(a<-tau/4)a=-tau/2-a;
    float q=a*a;
    return a*(1-q*(1.f/6-q*(1.f/120-q*(1.f/5040-q/362880))));
}
float cosf32(float a){return sinf32(a+tau/4);}
float limit(float a){return a<0?0:a>1?1:a;}
struct Vec{
    float x,y,z;
    Vec operator+(Vec b)const{return {x+b.x,y+b.y,z+b.z};}
    Vec operator-(Vec b)const{return {x-b.x,y-b.y,z-b.z};}
    Vec operator*(float f)const{return {x*f,y*f,z*f};}
    Vec unit()const{return *this*(1/__builtin_sqrtf(x*x+y*y+z*z));}
    Vec cross(Vec b)const{return {y*b.z-z*b.y,z*b.x-x*b.z,x*b.y-y*b.x};}
};
Vec path(float t,int mode){
    float c=cosf32(t),s=sinf32(t);
    if(mode==1)return {222*c,166*s,114*sinf32(3*t)};
    if(mode==2)return {227*c,142*sinf32(2*t),116*s};
    return {(s+2*sinf32(2*t))*87,(c-2*cosf32(2*t))*87+37,111*sinf32(3*t)};
}
struct Vertex{Vec p;float light;};
void triangle(Vertex a,Vertex b,Vertex c){
    Vec u=b.p-a.p,v=c.p-a.p;
    float det=u.x*v.y-u.y*v.x;
    if(__builtin_fabsf(det)<.001f)return;
    float x0=a.p.x,x1=x0,y0=a.p.y,y1=y0;
    Vec points[]={b.p,c.p}; for(Vec p:points){
        if(p.x<x0)x0=p.x;
        if(p.x>x1)x1=p.x;
        if(p.y<y0)y0=p.y;
        if(p.y>y1)y1=p.y;
    }
    for(int y=int(y0);y<=y1;y++)for(int x=int(x0);x<=x1;x++){
        if(U(x)>=W||U(y)>=W)continue;
        float dx=x-a.p.x,dy=y-a.p.y;
        float m=(dx*v.y-dy*v.x)/det,n=(dy*u.x-dx*u.y)/det;
        if(m<-.0001f||n<-.0001f||m+n>1.0001f)continue;
        float z=a.p.z+m*u.z+n*v.z;
        int i=x+y*W;
        if(z<=depth[i])continue;
        depth[i]=z;
        float l=limit(a.light*(1-m-n)+b.light*m+c.light*n);
        float highlight=limit((l-.77f)*4.3f);
        U r=42+213*limit(1.48f*l),g=5+66*l+82*highlight,bv=3+25*l+78*highlight;
        rgba[i]=0xff000000|bv<<16|g<<8|r;
    }
}
extern "C" U* render(int tick,int mode,float yaw,float pitch){
    for(int i=0;i<W*W;i++){depth[i]=-999;rgba[i]=0;}
    float time=tick*.011f;
    float ax=pitch+.24f*sinf32(time),ay=yaw+.42f*sinf32(.67f*time);
    float az=-.37f+.33f*sinf32(.51f*time);
    auto rotate=[=](Vec v){
        float y=v.y*cosf32(ax)-v.z*sinf32(ax),z=v.z*cosf32(ax)+v.y*sinf32(ax);
        float x=v.x*cosf32(ay)+z*sinf32(ay);
        return Vec{x*cosf32(az)-y*sinf32(az),x*sinf32(az)+y*cosf32(az),z*cosf32(ay)-v.x*sinf32(ay)};
    };
    constexpr int sides=56;
    Vertex ring[2][sides+1];
    // Each ridge has a lit crest, a steep flank and a recessed valley.
    int steps=mode==0?720:528;
    for(int i=0;i<=steps;i++){
        float t=tau*i/steps;
        Vec center=path(t,mode);
        Vec tangent=(path(t+.001f,mode)-path(t-.001f,mode)).unit();
        Vec a=tangent.cross({0,0,1}).unit(),b=tangent.cross(a);
        float phase=tau*(i%4)/4;
        float radius=(mode==0?84:92)+4*cosf32(phase);
        auto row=ring[i%2],prev=ring[1-i%2];
        for(int j=0;j<=sides;j++){
            float f=tau*j/sides;
            Vec radial=a*cosf32(f)+b*sinf32(f);
            Vec point=rotate(center+radial*radius);
            Vec normal=rotate((radial+tangent*(1.15f*sinf32(phase))).unit());
            float diffuse=limit(-.42f*normal.x-.73f*normal.y+.54f*normal.z);
            float spec=limit(-.24f*normal.x-.42f*normal.y+.88f*normal.z);
            spec*=spec;spec*=spec;spec*=spec;spec*=spec;
            float light=(.32f+.55f*diffuse+.23f*spec+.0006f*point.z)*(.79f+.21f*cosf32(phase));
            row[j]={point+Vec{384,384,0},light};
            if(i&&j){
                triangle(prev[j-1],prev[j],row[j]);
                triangle(prev[j-1],row[j],row[j-1]);
            }
        }
    }
    return rgba;
}
