typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern s32 D_800636D0_642D0[];

typedef struct {u32 a,b;
} Cmd;
 typedef struct {u8 pad[0x38];
 Cmd cmds[10];
 u8 gap[4];
 u8 counter[4], frame[4];
} O;

void func_8000E23C_EE3C(O *p, u32 *dl, int i,u8 frame) { u32 src;
 p->counter[i]=0;
 p->frame[i]=frame;
 src=dl[p->frame[i]];
 p->cmds[D_800636D0_642D0[i]].a=p->cmds[0].a + src + 0xf8000000;
 }
