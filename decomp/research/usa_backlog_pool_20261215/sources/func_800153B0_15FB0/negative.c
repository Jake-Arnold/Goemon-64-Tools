typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { int w,h,bpp,len,mode,key,y; u16 *image,*palette; } Image;
extern int func_80014CC4_158C4(int);
void func_800153B0_15FB0(int count, Image *img) {
    int i, r, g, b;
    for (i=0; i<count; i++) {
        g = func_80014CC4_158C4(4);
        r = func_80014CC4_158C4(5);
        b = func_80014CC4_158C4(5);
        if (func_80014CC4_158C4(1)) {
            r = b = g = 1;
        }
        img->palette[i] = (r << 11) | (g << 6) | (b << 1) | 1;
        if (img->key != 0x80000000 && img->key == (img->palette[i] & 0xfffe)) img->palette[i] &= 0xfffe;
    }
}
