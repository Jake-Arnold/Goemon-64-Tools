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
extern int D_8016D954_16E554, D_8016D958_16E558;
extern int func_80015A8C_1668C(void);
extern int func_80015AE8_166E8(Image *);
extern int func_80015D80_16980(int, int);
extern void func_80015DE4_169E4(Image *, int, int, int);
extern void func_80015400_16000(Image *, int, int, int);
void func_8001529C_15E9C(Image *img) {
    int x=-1,y=0,value=0,n,old;
    for (;;) {
        n=func_80015A8C_1668C()-1;
        while(n) {
            if (++x==D_8016D954_16E554) {
                x=0;
                if(++y==D_8016D958_16E558) return;
            }
            old=func_80015D80_16980(x,y);
            if(old) {
                if(img->bpp==16) value=old;
                else value=old & 0xfffe;
            }
            func_80015DE4_169E4(img,x,y,value);
            n--;
        }
        if (++x==D_8016D954_16E554) {
            x=0;
            if(++y==D_8016D958_16E558) return;
        }
        value=func_80015AE8_166E8(img);
        func_80015DE4_169E4(img,x,y,value);
        if(func_80014854_15454(1)) func_80015400_16000(img,x,y,value);
    }
}
