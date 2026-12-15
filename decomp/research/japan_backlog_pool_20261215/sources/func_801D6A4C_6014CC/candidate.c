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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
u8 *func_8000D9B0_E5B0(s32, u32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_8000DCD0_E8D0(s32, M2C_UNK *, u16, u16, s32, s32);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
M2C_UNK func_801D89F4_603474(u8 *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_80099D0;
extern M2C_UNK D_8020FA00_63A480;
extern M2C_UNK D_802106E0_63B160;
extern u8 *D_80214600_63F080;
extern M2C_UNK func_801D6B54_6015D4;

void func_801D6A4C_6014CC(s32 arg0, M2C_UNK arg1) {
    s32 pad;
    u8 *sp48;
    u8 *temp_v1;

    sp48 = func_8000D9B0_E5B0(arg0, (u32)&D_80099D0 + 0x40000000, &D_8020FA00_63A480, 0.0f, 0.0f, -800.0f, 0x8000, 0x8000, 0x8000, 1.0f, 1.0f, 1.0f, 0x4A8, 0);
    temp_v1 = D_80214600_63F080 + 0x1B0;
    M2C_FIELD(sp48, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0, &D_8020FA00_63A480, M2C_FIELD(temp_v1, u16 *, 0x2), M2C_FIELD(temp_v1, u16 *, 0x4), (s32) M2C_FIELD(temp_v1, u16 *, 0x6), (s32) M2C_FIELD(temp_v1, u16 *, 0x8)) | 0x40000000 | 0x20000000);
    M2C_FIELD(sp48, u8 *, 5) = (u8) M2C_FIELD(temp_v1, u8 *, 0xB);
    func_801D89F4_603474(sp48, &D_802106E0_63B160, 0);
    func_80034E8C_35A8C(&func_801D6B54_6015D4);
}
