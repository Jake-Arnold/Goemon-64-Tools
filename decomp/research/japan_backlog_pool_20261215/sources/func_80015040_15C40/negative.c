typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { int w,h,bpp,len,mode,key,y; u16 *image,*palette; } Image;
extern int func_80014854_15454(int);
extern int D_8016D954_16E554, D_8016D958_16E558, D_8016D95C_16E55C;
extern int func_800160DC_16CDC(u8 *);
void func_80015040_15C40(Image *img) {
    u8 data[4];
    int mode;
    func_80014854_15454(7);
    func_80014854_15454(8);
    func_80014854_15454(8);
    D_8016D95C_16E55C = 0x80000000;
    data[0]=func_80014854_15454(8);
    if(data[0]!=0x1a) {
        data[1]=func_80014854_15454(8);
        data[2]=func_80014854_15454(8);
        data[3]=func_80014854_15454(8);
        D_8016D95C_16E55C=func_800160DC_16CDC(data);
        while(func_80014854_15454(8)!=0x1a) {}
    }
    while(func_80014854_15454(8)!=0) {}
    func_80014854_15454(8);
    mode=func_80014854_15454(4);
    func_80014854_15454(4);
    img->bpp=func_80014854_15454(16);
    D_8016D954_16E554=func_80014854_15454(16);
    D_8016D958_16E558=func_80014854_15454(16);
    if (D_8016D958_16E558 > 512) D_8016D958_16E558=512;
    img->w = D_8016D954_16E554;
    img->h = D_8016D958_16E558;
    img->image = 0;
    img->palette = 0;
    img->key = D_8016D95C_16E55C;
    if (mode==4) {
        img->mode=2;
        img->len=((D_8016D954_16E554+1)&~1)*D_8016D958_16E558*img->bpp/8;
    } else if (img->bpp==15 || img->bpp==16) {
        img->mode=0;
        img->len=D_8016D954_16E554*D_8016D958_16E558*2;
    } else {
        img->mode=1;
        img->len=(D_8016D954_16E554*D_8016D958_16E558*img->bpp/8+((D_8016D954_16E554*D_8016D958_16E558 & 1)*2)+((img->bpp==4)<<5)+((img->bpp==8)<<9)+7)&~7;
    }
}
