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

typedef struct {s8 pad[28];s32 v,d,e,x,step;}S;extern u8 *D_80168E84_169A84;
void func_801D5EDC_66842C(s8*p,s32 a){S *s=(S *)(p+0x5c);if(a!=0){if(a<0){s->e=-1-((s->v-1)&31);s->d=-8;}else if(a>0){s->e=32-(s->v&31);s->d=8;}}}
