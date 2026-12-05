typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct {
u8 pad[0xBC];
u16 x,dx,y;
 s16 dy;

}
 Obj;

void func_801D68E0_645730(Obj *a,s32 unused){
s32 tmp;
 s16 delta;
tmp=a->dx+a->x;
 a->x=tmp&1023;
delta=a->dy;
tmp=a->y+delta;
a->y=tmp=tmp&1023;
tmp=((tmp+512)&1023)-448;
 if(tmp==0 || (u32)tmp>=129)a->dy=-delta;

}
