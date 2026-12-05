typedef unsigned int u32; typedef unsigned short u16; typedef unsigned char u8;
extern u32 __osDisableInt(void); extern void __osRestoreInt(u32);
typedef struct { u32 type,control; } VideoMode;
typedef struct { u16 flags, frames; void *frame; VideoMode *mode; u32 control; void *queue; void *message; char unused[12]; float scale; } ViContext;
extern ViContext *__osViNext;
extern ViContext *__osViCurr;
void osViSetMode(VideoMode *mode) {
    register u32 old = __osDisableInt(); 
    __osViNext->mode = mode; __osViNext->flags = 2; __osViNext->control = __osViNext->mode->control;
    __osRestoreInt(old);
}

