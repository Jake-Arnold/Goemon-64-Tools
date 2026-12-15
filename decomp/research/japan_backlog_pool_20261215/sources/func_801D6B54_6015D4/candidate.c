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
s32 func_8000DCD0_E8D0(s32, M2C_UNK *, u16, u16, s32, s32);
M2C_UNK func_8000E2A4_EEA4(f32, f32, s32, s32, u8 *, u8 *, u8 *);
M2C_UNK func_801D8AF8_603578(u8 *, M2C_UNK *, M2C_UNK, M2C_UNK);
typedef struct { u8 data[12]; } Block;
extern Block D_8020F3EC_639E6C;
extern M2C_UNK D_8020FA00_63A480;
extern M2C_UNK D_8020FA68_63A4E8;
extern M2C_UNK D_802106E0_63B160;
extern u8 *D_80214600_63F080;

void func_801D6B54_6015D4(s32 arg0, u8 *arg1) {
    s32 pad;
    u8 *temp_v1;
    s32 var_v0;
    u8 *temp_t0;

    temp_t0 = D_80214600_63F080 + 0x1B0;
    temp_v1 = D_80214600_63F080 + 0xA0;
    if (M2C_FIELD(temp_t0, u8 *, 0) != 0) {
        M2C_FIELD(temp_t0, u8 *, 0) = 0U;
    } else {
        *(Block *)temp_t0 = D_8020F3EC_639E6C;
    }
    M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(temp_t0, u8 *, 0xB);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_v1, f32 *, 0);
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(temp_v1, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) M2C_FIELD(temp_v1, f32 *, 8);
    func_8000E2A4_EEA4(240.0f, M2C_FIELD(temp_v1, f32 *, 0xC), M2C_FIELD(temp_v1, s32 *, 0x10), M2C_FIELD(temp_v1, s32 *, 0x14), arg1 + 8, arg1 + 0xC, arg1 + 0x10);
    M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(temp_v1, f32 *, 0) + M2C_FIELD(arg1, f32 *, 8));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(temp_v1, f32 *, 4) + M2C_FIELD(arg1, f32 *, 0xC));
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(temp_v1, f32 *, 8) + M2C_FIELD(arg1, f32 *, 0x10));
    if (M2C_FIELD(temp_t0, u8 *, 0xA) == 0) {
        var_v0 = func_8000DCD0_E8D0(arg0, &D_8020FA00_63A480, M2C_FIELD(temp_t0, u16 *, 2), M2C_FIELD(temp_t0, u16 *, 4), (s32) M2C_FIELD(temp_t0, u16 *, 6), (s32) M2C_FIELD(temp_t0, u16 *, 8));
    } else {
        func_801D8AF8_603578(arg1, &D_802106E0_63B160, 0, 4);
        var_v0 = func_8000DCD0_E8D0(arg0, &D_8020FA68_63A4E8, 0U, 0U, 0, (s32) M2C_FIELD(temp_t0, u16 *, 8));
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (var_v0 | 0x40000000 | 0x20000000);
}
