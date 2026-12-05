/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern u32 osGetCount(void);extern s32 osRecvMesg(void *,void *,s32);extern s32 D_80000300; extern void func_80006430_7030(f32);
void func_80006350_6F50(u8 *q){u32 start,stop; u32 delta; f64 freq,ticks;if(M2C_FIELD(q,s32 *,8)>=M2C_FIELD(q,s32 *,16))osRecvMesg(q,0,1);osRecvMesg(q,0,1);start=osGetCount();osRecvMesg(q,0,1);stop=osGetCount();freq=(D_80000300==0 ? 50.0 : 60.0);ticks=(u32)(stop-start);func_80006430_7030((f32)(freq*ticks));}