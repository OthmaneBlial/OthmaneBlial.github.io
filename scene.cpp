// The browser decodes screenshots into these two pairs of RGBA surfaces.
using Pixel = unsigned;
constexpr int width=660, height=1434;
struct Pair { Pixel screen[2][height][width]; };
Pair current, incoming, output;

extern "C" Pair* surfaces(int index){
    return index==0 ? &current : index==1 ? &incoming : &output;
}

// Move the new pair in together, without splitting text across scan lines.
extern "C" void render(float progress, int direction){
    float remaining=progress<=0 ? 1 : progress>=1 ? 0 : 1-progress;
    int offset=int(width*remaining*remaining*remaining+.5f);
    for(int screen=0;screen<2;screen++){
        for(int y=0;y<height;y++){
            auto row=output.screen[screen][y];
            auto old=current.screen[screen][y];
            auto next=incoming.screen[screen][y];
            int split=direction>0 ? offset : width-offset;
            auto left=direction>0 ? old : next;
            auto right=direction>0 ? next : old;
            for(int x=0;x<split;x++)row[x]=left[width-split+x];
            for(int x=split;x<width;x++)row[x]=right[x-split];
        }
    }
}

// The engraved face has a 448 × 136 pixel display. The browser uploads these
// RGBA pixels and the selected travel pose to the matching physical surfaces.
namespace panel {
constexpr int W=448,H=136;
Pixel pixels[H][W], exercise[55][66][54];
constexpr Pixel white=0xfff4f9fa, lime=0xff70ffd1;
constexpr unsigned char letters[][5]={
    {126,9,9,9,126},{127,73,73,73,54},{62,65,65,65,34},{127,65,65,65,62},
    {127,73,73,73,65},{127,9,9,9,1},{62,65,73,73,122},{127,8,8,8,127},
    {65,65,127,65,65},{32,64,65,63,1},{127,8,20,34,65},{127,64,64,64,64},
    {127,2,12,2,127},{127,4,8,16,127},{62,65,65,65,62},{127,9,9,9,6},
    {62,65,81,33,94},{127,9,25,41,70},{38,73,73,73,50},{1,1,127,1,1},
    {63,64,64,64,63},{31,32,64,32,31},{127,32,24,32,127},{99,20,8,20,99},
    {3,4,120,4,3},{97,81,73,69,67}
};
struct Face {const char *name,*detail;int scale;};
constexpr Face titles[]={
    {"MOVA","HOME FITNESS",10},{"MINDCRAFT","BRAIN TRAINING",5},
    {"NANOCV","RESUME BUILDER",7},{"PDF EDITOR","OFFLINE EDITING",4},
    {"LEXICON","SPELLING",6},{"DICTATION","SPOKEN ENGLISH",5}
};
void box(int x,int y,int w,int h,Pixel color){
    for(int j=y;j<y+h;j++)if(unsigned(j)<H)
        for(int i=x;i<x+w;i++)if(unsigned(i)<W)pixels[j][i]=color;
}
void label(const char* s,int x,int y,int scale,Pixel color){
    for(;*s;s++,x+=scale*6)if(*s>='A'&&*s<='Z'){
        auto column=letters[*s-'A'];
        int dot=scale-(scale>=6);
        for(int i=0;i<5;i++)for(int j=0;j<7;j++)
            if(column[i]&(1<<j))box(x+i*scale,y+j*scale,dot,dot,color);
    }
}
float sine(float x){
    constexpr float pi=3.14159265f;
    x-=int(x/(2*pi))*2*pi;
    if(x>pi)x-=2*pi;
    if(x<-pi)x+=2*pi;
    float y=1.27323954f*x-.405284735f*x*__builtin_fabsf(x);
    return y+.225f*(y*__builtin_fabsf(y)-y);
}
struct Point{int x,y;};
void edge(Point a,Point b,Pixel color){
    int dx=b.x-a.x,dy=b.y-a.y,n=__builtin_abs(dx)+__builtin_abs(dy);
    for(int i=0;i<=n;i++)box(a.x+dx*i/(n+1)-1,a.y+dy*i/(n+1)-1,3,3,color);
}
void symbol(int app,float t,int x){
    if(app==0){
        auto pose=exercise[int(t*54+.5f)];
        for(int y=0;y<66;y++)for(int u=0;u<54;u++){
            int floor=41+(y>37?(y-37)*5/4:0);
            int light=int(pose[y][u]&255)-floor;
            if(light>0){
                int alpha=light>100?255:light*255/100;
                if(u<8)alpha=alpha*u/8;
                if(u>45)alpha=alpha*(53-u)/8;
                box(x+2*u-54,y*2+2,2,2,(lime&0xffffffu) | Pixel(alpha)<<24);
            }
        }
    }else if(app==1){
        Point top[4],bottom[4];
        for(int i=0;i<4;i++){
            float a=.86f+1.57079633f*(i+t);
            int dx=int(57*sine(a)),dy=int(21*sine(a+1.57079633f));
            top[i]={x+dx,35+dy};bottom[i]={x+dx,101+dy};
        }
        for(int i=0;i<4;i++){
            edge(top[i],top[(i+1)%4],lime);
            edge(bottom[i],bottom[(i+1)%4],white);
            edge(top[i],bottom[i],lime);
        }
    }else if(app==2||app==3){
        box(x-41,13,82,110,white);
        box(x-37,17,74,102,0xff121217);
        int n=app==2?7:4;
        for(int i=0;i<n;i++){
            int len=i%3==2?39:54;
            float r=t*1.6f-i*.099f;
            if(r>0)box(x-27,30+i*12,int(len*(r<1?r:1)),4,i?white:lime);
        }
        if(app==3){
            for(int i=0;i<int(71*t);i++)box(x-24+i,int(95-8*sine(i*.27f)-i*.09f),4,4,lime);
        }
    }else if(app==4){
        for(int i=0;i<3;i++){
            float r=t*2-i*.5f;
            int y=r>0&&r<1?int(24*sine(r*3.14159f)):0;
            char word[]={char('A'+i),0};
            label(word,x-55+i*40,52-y,6,i==1?lime:white);
        }
    }else{
        for(int i=-8;i<=8;i++){
            int amp=int((22+27*sine(i*.72f+18*t))*(1-i*i*.0105f));
            amp=__builtin_abs(amp)+5;
            box(x+i*8-2,68-amp,5,2*amp,i%3?lime:white);
        }
    }
}
Pixel poses[4][408][1290], keys[408][1290], dial[256][256];
int previous=-1, lastPose=-1;
float from, position;

// Invert the orthographic projection of the case. Copy only the cap that
// moved, leaving the neighbouring keys and all six lights untouched.
void press(int app,int pose){
    float cx=651.876f+(app-2.5f)*197.816f,cy=175.602f-(app-2.5f)*30.270f;
    for(int y=0;y<408;y++)for(int x=0;x<1290;x++){
        keys[y][x]=0;
        if(!pose||__builtin_fabsf(x-cx)>112||__builtin_fabsf(y-cy)>127)continue;
        float u=(.867959f*(x-cx)-.041785f*(y-cy))/1.2755f;
        float v=(.148821f*(x-cx)+.972546f*(y-cy))/1.2755f;
        if(u>=-65&&u<70.5f&&v>=-65&&v<85)keys[y][x]=poses[pose-1][y][x];
    }
}
void needle(float value){
    float angle=(-128+51.2f*value)*.017453293f;
    float dx=sine(angle),dy=-sine(angle+1.57079633f);
    for(int y=0;y<256;y++)for(int x=0;x<256;x++){
        float u=x-127.5f,v=y-127.5f;
        float r=u*dx+v*dy;
        r=r<76?76:r>111?111:r;
        u-=r*dx;v-=r*dy;
        float coverage=3.85f-__builtin_sqrtf(u*u+v*v);
        dial[y][x]=coverage<=0?0:coverage>=1?white:((white&0xffffffu)|Pixel(255*coverage)<<24);
    }
}
}
extern "C" Pixel* texture(int n){
    return n==0?&panel::exercise[0][0][0]:&panel::poses[0][0][0];
}
extern "C" Pixel* layer(int n){
    return n==0?&panel::pixels[0][0]:n==1?&panel::dial[0][0]:&panel::keys[0][0];
}
// Bits 0–2 mark changed layers. Bit 3 asks the browser for another frame.
extern "C" int display(int app,float elapsed){
    using namespace panel;
    if(unsigned(app)>=6)return 0;
    float ms=elapsed>0?elapsed:0;
    if(app!=previous||!ms)from=position;
    float rest=ms<350?1-ms/350:0;
    float value=app+(from-app)*rest*rest*rest;
    int changed=1;
    if(value!=position||previous<0){
        position=value;
        needle(position);
        changed|=2;
    }
    int pose=ms<75?int(ms/75*4+.5f):ms<140?4:ms<255?int((255-ms)/115*4+.5f):0;
    if(lastPose!=pose||(pose&&app!=previous)){
        press(app,pose);
        lastPose=pose;
        changed|=4;
    }
    previous=app;
    float length=app==0?3633:1950;
    float t=ms<length?ms/length:1;
    for(auto& row:pixels)for(auto& px:row)px=0;
    int offset=ms<225?int((app>=from?1:-1)*60*(1-ms/225)*(1-ms/225)):0;
    auto item=titles[app];
    label(item.name,9+offset,47-item.scale*7/2,item.scale,lime);
    label(item.detail,11+offset,99,3,white);
    symbol(app,t,367+offset);
    return changed|(t<1?8:0);
}
