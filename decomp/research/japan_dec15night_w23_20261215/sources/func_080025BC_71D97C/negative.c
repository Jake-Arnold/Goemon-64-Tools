extern unsigned char func_08000000_71B3C0[];
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_80013D54_14954(s32);
u8 *func_80035558_36158(s32, s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern f32 D_08003604_71E9C4;
extern u8 D_80073400_74000;

void func_080025BC_71D97C(s32 arg0) {
    f32 temp_f20;
    u8 *temp_v0;

    temp_f20 = D_08003604_71E9C4;
    temp_v0 = ((u8 *(*)(s32, s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32))func_80035558_36158)(arg0, (int)func_08000000_71B3C0, 0, (s32) &D_80073400_74000 | 0x40000000, -138.0f, -45.0f, 66.0f, 0, 0x310, 0, temp_f20, temp_f20, temp_f20, 0, 0);
    if (temp_v0 != 0) {
        FIELD(temp_v0, s16 *, 0x28) = 0x44;
        FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x44);
        FIELD(temp_v0, s32 *, 0xD0) = 0xB4;
        FIELD(temp_v0, s32 *, 0xD4) = 1;
        FIELD(temp_v0, s32 *, 0xD8) = 0;
    }
    temp_v0 = ((u8 *(*)(s32, s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32))func_80035558_36158)(arg0, (int)func_08000000_71B3C0, 0, (s32) &D_80073400_74000 | 0x40000000, 96.0f, -45.0f, 79.0f, 0, 0x120, 0, temp_f20, temp_f20, temp_f20, 0, 0);
    if (temp_v0 != 0) {
        FIELD(temp_v0, s16 *, 0x28) = 0x44;
        FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x44);
        FIELD(temp_v0, s32 *, 0xD0) = 0xB5;
        FIELD(temp_v0, s32 *, 0xD4) = 3;
        FIELD(temp_v0, s32 *, 0xD8) = 0;
    }
    temp_v0 = ((u8 *(*)(s32, s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32))func_80035558_36158)(arg0, (int)func_08000000_71B3C0, 0, (s32) &D_80073400_74000 | 0x40000000, 187.0f, -45.0f, 211.0f, 0, 0x220, 0, temp_f20, temp_f20, temp_f20, 0, 0);
    if (temp_v0 != 0) {
        FIELD(temp_v0, s16 *, 0x28) = 0x44;
        FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x44);
        FIELD(temp_v0, s32 *, 0xD0) = 0xB6;
        FIELD(temp_v0, s32 *, 0xD4) = 2;
        FIELD(temp_v0, s32 *, 0xD8) = 0;
    }
    temp_v0 = ((u8 *(*)(s32, s32, s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32))func_80035558_36158)(arg0, (int)func_08000000_71B3C0, 0, (s32) &D_80073400_74000 | 0x40000000, -161.0f, -45.0f, -85.0f, 0, 0x210, 0, temp_f20, temp_f20, temp_f20, 0, 0);
    if (temp_v0 != 0) {
        FIELD(temp_v0, s16 *, 0x28) = 0x44;
        FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(s32))func_80013D54_14954)(0x44);
        FIELD(temp_v0, s32 *, 0xD0) = 0xB7;
        FIELD(temp_v0, s32 *, 0xD4) = 0;
        FIELD(temp_v0, s32 *, 0xD8) = 0;
    }
}
