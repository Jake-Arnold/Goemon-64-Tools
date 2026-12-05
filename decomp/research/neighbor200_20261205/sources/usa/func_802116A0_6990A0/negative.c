typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern f32 D_80215140_69CB40;
extern M2C_UNK func_080008BC_6ACE0C;

void func_802116A0_6990A0(u8 *arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = (u8 *)arg0 + 0x5C;
    if (arg1 == 5) {
        M2C_FIELD(temp_v0, s8 *, 5) = 0;
        M2C_FIELD(temp_v0, f32 *, 8) = (f32) D_80215140_69CB40;
        M2C_FIELD(M2C_FIELD(temp_v0, u8 **, 0x21), u8 **, 0x2C) = (u8 *) ((s32)((u8 *)&func_080008BC_6ACE0C + 0x80) + 0x10000000);
    }
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x7C), f32 *, 0x28) = 0.0f;
}
