typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { int w,h,bpp,len,mode,key,y; u16 *image,*palette; } Image;
extern u16 *D_8016DC6C_16E86C;
extern void func_80015B6C_1676C(void);
extern void func_8001529C_15E9C(Image *);
extern void func_80016154_16D54(Image *);
extern u8 *func_80014AAC_156AC(void*, u8*, Image*);
extern void func_80014CA8_158A8(void*, u16*, Image*);
Image *func_80014968_15568(void *arg, u16 *buffer, Image *img) {
    int i,n;
    func_80015B6C_1676C();
    switch(img->bpp) {
    case 15:
    case 17:
        img->image = D_8016DC6C_16E86C = buffer;
        n=img->w*img->h;
        for(i=0; i<n; i++) D_8016DC6C_16E86C[i]=0;
        func_8001529C_15E9C(img);
        if(img->bpp==15 && img->key!=0x80000000) func_80016154_16D54(img);
        break;
    case 8:
        func_80014AAC_156AC(arg,(u8 *)buffer,img);
        break;
    case 4:
        func_80014CA8_158A8(arg,buffer,img);
        break;
    }
    return img;
}
