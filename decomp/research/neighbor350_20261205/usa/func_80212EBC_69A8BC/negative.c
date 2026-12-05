typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_80212EBC_69A8BC(u8 *arg0, M2C_UNK arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;

    temp_v0 = arg0 + 0x5C;
    if (M2C_FIELD(arg0, s32 *, 0x64) > 0) {
        M2C_FIELD(temp_v0, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x14) + M2C_FIELD(temp_v0, f32 *, 0x10));
        M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(temp_v0, s32 *, 4) - 1);
        M2C_FIELD(temp_v0, f32 *, 0x20) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x24) + M2C_FIELD(temp_v0, f32 *, 0x20));
    }
    temp_v0_2 = temp_v0;
    M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x2C), f32 *, 0x14) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x10) + M2C_FIELD(temp_v0_2, f32 *, 0xC));
    M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x2C), f32 *, 0x18) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x20) + M2C_FIELD(temp_v0_2, f32 *, 0x1C));
}
