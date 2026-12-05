typedef unsigned int u32; typedef unsigned short u16; typedef unsigned char u8;
extern u32 __osDisableInt(void); extern void __osRestoreInt(u32);
typedef struct { u32 type,control; } VideoMode;
typedef struct { u16 flags, frames; void *frame; VideoMode *mode; u32 control; void *queue; void *message; char unused[12]; float scale; } ViContext;
extern ViContext *D_8007A304_7AF04;
extern ViContext *__osViCurr;
void osViBlack(u8 on) {
    register u32 old = __osDisableInt(); 
    if (on) D_8007A304_7AF04->flags |= 0x20; else D_8007A304_7AF04->flags &= ~0x20;
    __osRestoreInt(old);
}

