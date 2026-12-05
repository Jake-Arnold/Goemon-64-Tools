typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct{u8 p[0x8a];u16 timer;} Actor;
extern u8 func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021DDE8_5D92B8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, s32,f32,f32,f32,s32))func_8021DDE8_5D92B8)
extern M2C_UNK func_08000B20_6DFCC0;
extern M2C_UNK func_08000CD4_6DFE74;

void func_08000A84_6DFC24(void *arg0, M2C_UNK arg1) {

void *temp_v0_2;int temp_v0;

if((temp_v0=((Actor*)arg0)->timer--)==0) {
        temp_v0_2 = call_func_80222B58_5DE0E8(arg0,&func_08000CD4_6DFE74, 0xA, 0.0f, 0.0f, 20.0f, 0);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x25;

            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
        }
        call_func_80034E8C_35A8C(&func_08000B20_6DFCC0);
    }
}
