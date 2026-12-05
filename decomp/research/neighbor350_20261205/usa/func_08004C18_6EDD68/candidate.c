typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8021A26C_5D573C;
extern void *D_801FC604_5B8514;

void func_08004C18_6EDD68(void *arg0, void *arg1) {
if(M2C_FIELD(arg0, u8 *, 0xDC)==0 && M2C_FIELD(D_801FC604_5B8514,u8*,0x4C)==0x1e){M2C_FIELD(arg0,s32*,0x60) |= 0x80000000;
M2C_FIELD(arg0, u8 *, 0xDC)=1;
} if(M2C_FIELD(arg0, u8 *, 0xDC)==1 && M2C_FIELD(arg0, u8 *, 0xDD)<128){if(M2C_FIELD(arg0, u8 *, 0xDD)+8 < 128){M2C_FIELD(arg0, u8 *, 0xDD)+=8;
((u32 (*)(void *,s32,s32,s32,s32))&func_8021A26C_5D573C)(arg0,M2C_FIELD(arg0, u8 *, 0xDD),0,0,0);
return;
 } M2C_FIELD(arg0, u8 *, 0xDD)=0xA0;
((u32 (*)(void *,s32,s32,s32,s32))&func_8021A26C_5D573C)(arg0,M2C_FIELD(arg0, u8 *, 0xDD),0,0,0);
} }
