#include <ultra64.h>
Gfx * func_800106A4_112A4(Gfx *dl,u32 x,u32 y,u32 w,u32 h,int r,int g,int b,int a){
gDPSetPrimColor(dl++,0,0,g,r,b,a);
gDPFillRectangle(dl++,x,y,x+w,y+h);
gSPEndDisplayList(dl);
return dl;
}
