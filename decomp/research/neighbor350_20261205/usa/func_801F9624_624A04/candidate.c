typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 *D_8020EED0_63A2B0;
 extern char func_801F9678_624A58[];
 void func_8003521C_35E1C(void *);
 struct Cam {float eye[6];
};

void func_801F9624_624A04(void *arg0, void *arg1){f32 *cam=(f32 *)(D_8020EED0_63A2B0+0x178);
 cam[4]=390.f;
if(++M2C_FIELD(arg0,s32*,0x90)==2)func_8003521C_35E1C(func_801F9678_624A58);
}
