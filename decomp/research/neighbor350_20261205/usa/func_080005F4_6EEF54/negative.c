typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8000F6E8_102E8[];
#define call_func_8000F4A8_100A8 ((s32 (*)(s32, s32, s32, s32, f32, f32))func_8000F6E8_102E8)
extern u8 func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(s32))func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_8003521C_35E1C)
extern u8 func_8021DDE8_5D92B8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, s32, f32, f32, f32, s32))func_8021DDE8_5D92B8)
extern void *D_801FC628_5B8538;
extern M2C_UNK func_080006E8_6EF048;
extern M2C_UNK func_08000A80_6EF3E0;

void func_080005F4_6EEF54(void *arg0, void *arg1) {
    void *sp2C;
    s32 sp28;


    sp28 = M2C_FIELD(D_801FC628_5B8538, s32 *, 0x30) & 0x8FFFFFFE;
    sp2C = call_func_80222B58_5DE0E8(arg0, &func_08000A80_6EF3E0, 0xA, 0.0f, 45.0f, 30.0f, 0);
    if (sp2C != NULL) {
        M2C_FIELD(sp2C, s16 *, 0x28) = 0x29;

        M2C_FIELD(sp2C, s32 *, 0x2C) = call_func_80013D54_14954(0x29);
    }
    call_func_8000F4A8_100A8(0x22E, sp28, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 1000.0f);
    M2C_FIELD(arg0, s16 *, 0x8A) = 3;
    call_func_80034E8C_35A8C(&func_080006E8_6EF048);
}
