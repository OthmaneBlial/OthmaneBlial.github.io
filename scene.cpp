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
