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

extern u8 *D_8015C5C8_15D1C8; typedef struct {u8 pad[0x2df2];u16 id;u8 pad2[0x303c-0x2df4];u32 v;} Buffer;typedef struct {u8 pad[0x18];u32 v;} Entry;extern Entry *D_80231300_5EC7D0[];int func_8020D670_5C8B40(void){Buffer*buf; Entry*ent; u32 lhs,rhs; int r;ent=D_80231300_5EC7D0[((Buffer*)(D_8015C5C8_15D1C8+0x38000))->id];
if(((Buffer*)(D_8015C5C8_15D1C8+0x38000))->v != ent->v)return 1;return 0;}
