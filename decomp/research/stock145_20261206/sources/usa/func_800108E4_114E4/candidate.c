#include <ultra64.h>
Gfx * func_800108E4_114E4(Gfx *dl,u32 x,u32 y,u32 w,u32 h,int r,int g,int b,int a){
gDPSetPrimColor(dl++,0,0,r,g,b,a);
gDPFillRectangle(dl++,x,y,x+w,y+h);
gSPEndDisplayList(dl);
return dl;
}
