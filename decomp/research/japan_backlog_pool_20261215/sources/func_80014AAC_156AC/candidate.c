typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { int w,h,bpp,len,mode,key,y; u16 *image,*palette; } Image;
typedef struct { u8 pad[0x3adb0]; s16 page; u8 unk[4]; s16 available; u8 tail[0xc7fa4-0x3adb8]; u8 pool[1]; } Context;
extern Context *g_system_ptr;
extern u8 *D_8016DC70_16E870, *D_8016DC74_16E874;
extern u8 D_80261000[];
extern void *func_80014480_15080(void *, int);
extern int func_80014704_15304(void *,void *);
extern void func_80014F40_15B40(int, Image *);
extern void func_80015540_16140(Image *);
extern void func_80016214_16E14(void *, int);
extern int func_8001623C_16E3C(void *, int);
u8 *func_80014AAC_156AC(void *in, u8 *buf, Image *img) {
    int i,n,own=0,cur;
    int page;
    D_8016DC70_16E870=buf;
    img->image=(u16*)buf;
    if(img->mode==1) {
        img->palette=(u16*)(((u32)img->image+img->w*img->h+7)&~7);
        func_80014F40_15B40(256,img);
    }
    n=img->w*img->h;
    D_8016DC74_16E874=func_80014480_15080(g_system_ptr->pool,n/8+1);
    if(D_8016DC74_16E874==0) {
        if (g_system_ptr->available) {
            page=(g_system_ptr->page==2 ? 0 : g_system_ptr->page+1);
            D_8016DC74_16E874=D_80261000+page*0x25800;
        } else return 0;
    } else own=1;
    for(i=0;i<n;i++) {
        D_8016DC70_16E870[i]=0;
        func_80016214_16E14(D_8016DC74_16E874,i);
    }
    func_80015540_16140(img);
    for(i=0;i<n;i++) {
        if(func_8001623C_16E3C(D_8016DC74_16E874,i)) cur=D_8016DC70_16E870[i];
        D_8016DC70_16E870[i]=cur;
    }
    if(own) func_80014704_15304(g_system_ptr->pool,D_8016DC74_16E874);
    return buf;
}
