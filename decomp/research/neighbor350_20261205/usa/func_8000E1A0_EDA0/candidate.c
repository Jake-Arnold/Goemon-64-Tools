typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern s32 D_800636D0_642D0[];
typedef struct {u32 a,b;} Cmd; typedef struct {u8 pad[0x38]; Cmd cmds[10]; u8 gap[4]; u8 counter[4], frame[4];} O;
int func_8000E1A0_EDA0(O*p,u32 *dl,int i,u8 count,u8 delay){int done=0;u32 src; if (++p->counter[i]>delay){ if (++p->frame[i]>=count){done=1;p->frame[i]=0;} src=dl[p->frame[i]];p->counter[i]=0;p->cmds[D_800636D0_642D0[i]].a=p->cmds[0].a+src+0xf8000000;} return done;}
