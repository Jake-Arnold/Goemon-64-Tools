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


typedef struct Obj {struct Obj *next;u8 p[0x1c];u16 id;u8 p2[0x64-0x22];u8 tag;} Obj;int func_801EDD04_5A9CD4(Obj *a,u8 tag){Obj *cur; u16 id; int n;
id=a->id;
n=0;
cur=a->next;
while(cur){if(!(id < cur->id))break;if(cur->tag==tag) n+=2;cur=cur->next;}return n;}