typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_8003521C_35E1C(M2C_UNK *);     /* extern */
M2C_UNK func_80038BC8_397C8(s32);       /* extern */
extern void *D_8020EED0_63A2B0;
extern M2C_UNK func_801DA100_6054E0;

void func_801DA07C_60545C(void *arg0) {
    void *other;u8 *state=(u8*)D_8020EED0_63A2B0+0x140;
    M2C_FIELD(state, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    func_80038BC8_397C8(0x238);
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) -M2C_FIELD(arg0, f32 *, 0x70);
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) -M2C_FIELD(arg0, f32 *, 0x74);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) -M2C_FIELD(arg0, f32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
    other=M2C_FIELD(arg0, void **, 0x90);M2C_FIELD(other, s32 *, 0x84) = 4;
    func_8003521C_35E1C(&func_801DA100_6054E0);
}
