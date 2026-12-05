typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct {s16 v,p,n;} E;extern E D_80168188_168D88[];extern int D_80168488_169088;
#define arr D_80168188_168D88
#define head D_80168488_169088
int func_8001605C_16C5C(int *p,int a){int v;if(p[2]==15){a=((a>>5)&1023)+((a&31)<<10);head=arr[head].n;arr[head].v=a;return a*2;}else{a=((a&0xffc0)>>5)|((a&62)<<10)|(a&1);head=arr[head].n;arr[head].v=a;return a;}}
