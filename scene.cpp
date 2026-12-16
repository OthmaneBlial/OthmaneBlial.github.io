using U = unsigned;
constexpr int W=800,H=450;
U sky[H*W],frame[H*W];
U hash(U a){
    a ^= a>>16; a*=0x7feb352d; a^=a>>15; a*=0x846ca68b; return a^(a>>16);
}
float rand01(int a){return (hash(a)&65535)/65535.f;}
float absf(float x){return __builtin_fabsf(x);}
float clamp(float x){return x<0?0:x>1?1:x;}
U mix(U a,U b,float t){
    U n=clamp(t)*256;
    return (((a&0xff00ff)*(256-n)+(b&0xff00ff)*n)>>8&0xff00ff)
         | (((a&65280)*(256-n)+(b&65280)*n)>>8&65280);
}
float noise(float x,int seed){
    int i=int(__builtin_floorf(x));
    return rand01(i+seed)+(rand01(i+1+seed)-rand01(i+seed))*(x-i);
}
void pixel(int x,int y,U c){
    if(unsigned(x)<W && unsigned(y)<H)sky[y*W+x]=c;
}
void pine(int x,int y,int h,U c,int seed){
    for(int i=0;i<h;i++){
        int w=i*.17f*(.36f+rand01(seed+i)*.64f);
        for(int j=-w;j<=w;j++)pixel(x+j,y-h+i+int(absf(j)*.7f),c);
    }
}
void landscape(){
    for(int y=0;y<H;y++)for(int x=0;x<W;x++){
        float dx=x-591,dy=y-136,r=__builtin_sqrtf(dx*dx+dy*dy);
        float light=clamp(1-absf(x-560)/430.f);
        U c=mix(0x040719,0x243b91,y/265.f);
        c=mix(c,0x7564cf,(y-165)/107.f);
        c=mix(c,0xffada6,(y-249)/50.f);
        c=mix(c,0x696bff,.44f*clamp(1-r/157));
        c=mix(c,0x86dfff,.48f*clamp(1-(r-63)/22));
        float u=dx*.946f-dy*.324f,v=dy*.946f+dx*.324f;
        float ring=__builtin_sqrtf(u*u+v*v*32);
        if(r<65){
            float z=__builtin_sqrtf(4225-r*r);
            int k=int(100+v+z*.17f);
            float band=noise(k/7.f,90)*.18f+rand01(k)*.06f;
            float shade=clamp(.45f-dx/148-dy/119+band);
            c=mix(0x161b58,0x5967dc,shade);
            c=mix(c,0x91eaff,(shade-.54f)*2+band);
            c=mix(c,0xe5ffff,(r-61)*.26f*shade);
            if(v>0&&ring<111&&ring>82)c=mix(c,0x111550,.4f);
        }
        if((r>=65||v>0)&&ring>79&&ring<120){
            int k=ring;
            float a=(k<82||k==114)?.9f:k<87||k==102||k==103?.06f:k<110?.45f+rand01(k)*.52f:.22f;
            c=mix(c,mix(0x8b9bff,0xffefff,(110-ring)/20),a);
        }
        if(y>202&&y<296){
            float cloud=noise(x*.015f+y*.009f,73)+noise(y*.22f,12)*.42f+noise(x*.047f,4)*.26f;
            if(cloud>1.17f)c=mix(c,0xffb5cc,cloud-.99f);
        }
        pixel(x,y,mix(0x060919,c,light*clamp((x-210)/240.f)));
    }
    for(int layer=0;layer<5;layer++){
        int seed=layer*923;
        U rock[]={0x5553a6,0x303d87,0x182b62,0x0d1b40,0x060b1e};
        for(int x=0;x<W;x++){
            float side=absf(x-547)/260;
            int y0=312+layer*26-side*63-noise(x/57.f,seed)*50-noise(x/14.f,seed)*13-rand01(x+seed)*4;
            if(layer==4)y0=416-83*clamp((x-555)/96.f)-noise(x/45.f,34)*18-rand01(x)*3;
            float lit=clamp((x-222)/235.f);
            U base=mix(0x060919,rock[layer],lit);
            if(layer>=2&&x%3==0&&x>347){
                int h=(4+rand01(seed+x)*layer*layer*(.65f+side*2));
                if(layer==4&&x>570&&x<715)h=0;
                pine(x,y0+4,h,base,x);
            }
            for(int y=y0;y<H;y++){
                U c=base;
                float crack=noise((x+y*.6f)/8,seed)+rand01(x+y*800)*.34f;
                if(layer<3&&crack>(y-y0)/34.f+.36f)c=mix(c,layer?0x7183d5:0xffbfd6,lit*.54f);
                if(layer==4&&y-y0<2+crack*3)c=mix(c,0x6979cb,lit*crack*.62f);
                pixel(x,y,c);
            }
        }
    }
    for(int i=0;i<32;i++)pine(718+hash(i)%90,370,60+hash(i+950)%122,0x060b1e,i);
}
void dot(int x,int y,U c){
    if(unsigned(x)<W&&unsigned(y)<H)frame[y*W+x]=c;
}
void explorer(int t){
    const char* sprite[]={
    "    oooooo    ","  oowwwwwwoo  "," owssssssswwo ","owwbbbbbbbbsso","owbbcccbbbbgso","owbcbbbbbbbgso","owbbbbbbbbbggo"," osbbbbbbbggo ","  ogssssssgo  ","  orrrrrrrro  ","   orrrrrrooo ","  owsswwwoggo "," owwsssssowgo "," oswsssssowgo "," ogwgggggoggo ","  obbbbbbbbo  ","  owssoosgo   ","  owssoosgo   ","  ogggooggo   "," owwggoogggo  "," ooooobooooo  "};
    for(int y=0;y<21;y++)for(int x=0;x<14;x++){
        char a=sprite[y][x];if(a==' ')continue;
        U c=a=='o'?0x080e29:a=='w'?0xffffff:a=='s'?0xc1dbff:a=='g'?0x6475ad:a=='b'?0x172b51:a=='c'?0x64faff:0xff583d;
        for(int i=0;i<4;i++)dot(644+2*x+i%2,285+2*y+i/2,c);
    }
    for(int i=0;i<30;i++){
        int y=304-i/6+int(5*noise(i*.072f+t*.005f,45));
        for(int j=0;j<5-i/12;j++)dot(664+i,y+j,j?0xff5135:0xff9473);
    }
}
extern "C" U* render(int t){
    static bool ready;
    if(!ready){landscape();ready=true;}
    for(int i=0;i<W*H;i++)frame[i]=sky[i];
    for(int i=0;i<620;i++){
        int x=hash(i)%W,y=hash(i+773)%270;
        if((x-591)*(x-591)+(y-136)*(y-136)<4400|| (x<390&&i%4))continue;
        float f=absf((t+int(hash(i)%256))%256-128)/128;
        U c=mix(sky[y*W+x],0xd0eeff,(.22f+.78f*f)*(x<390?.45f:1));
        dot(x,y,c);
        if(i%27==0&&f>.36f)for(int j=-2;j<=2;j++){
            dot(x,y+j,c);if(absf(j)<2)dot(x+j,y,c);
        }
    }
    for(int i=0;i<3;i++){
        int d=(t+i*271)%790;
        if(d>205)continue;
        for(int j=0;j<54;j++){
            int x=486+i*143-d+j,y=48+i*17+(d-j)/2;
            if(x>=0&&x<W&&y>=0)dot(x,y,mix(sky[y*W+x],0xc6faff,(1-j/54.f)*clamp((205-d)/60.f)));
        }
    }
    explorer(t);
    for(auto &c:frame)c=0xff000000|(c&255)<<16|(c&65280)|(c>>16);
    return frame;
}
