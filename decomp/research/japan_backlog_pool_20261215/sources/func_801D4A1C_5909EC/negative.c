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
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

M2C_UNK func_8001CF24_1DB24(f32 *);
M2C_UNK func_8001D694_1E294(void *, f32 *, M2C_UNK, u16, s32);
M2C_UNK func_8002A398_2AF98(void *, f32, f32, f32);
extern f64 D_8020F8B0_5CB880;
extern f64 D_8020F8B8_5CB888;
extern f32 D_8020F8C0_5CB890;
extern f32 D_8020F8C4_5CB894;

u8 func_801D4A1C_5909EC(void *arg0) {
    void **temp_v1;
    void *temp_v0;
    void *temp_s0;
    f32 temp_f2,temp_f0,temp_f12,var_f14;
    f32 temp_f0_2;
    struct { u8 dummy[24]; f32 delta[3], orient[3]; u8 dummy2[8]; s16 flag; u8 dummy3[6]; } sp40;
    f32 sp34[3];
    u8 pad[4];
    u8 sp2F;

    temp_v1 = M2C_FIELD(arg0, void ***, 0x1C);
    temp_v0 = *temp_v1;
    temp_s0 = M2C_FIELD(temp_v0, void **, 0);
    temp_f0 = M2C_FIELD(temp_v0, f32 *, 0xC);
    temp_f2 = M2C_FIELD(temp_v0, f32 *, 8);
    temp_f12 = M2C_FIELD(temp_v0, f32 *, 0x10);
    temp_f0 += 10.0f;
    sp2F = M2C_FIELD(temp_s0, u8 *, 0x64);
    M2C_FIELD(temp_s0, u8 *, 0x64) = 1U;
    func_8002A398_2AF98(&sp40, temp_f2, temp_f0, temp_f12);
    if (sp40.flag == 0x7FFF) {
        sp34[0] = sp40.orient[0];
        sp34[1] = sp40.orient[1];
        sp34[2] = sp40.orient[2];
        M2C_FIELD(temp_s0, f32 *, 8) = (f32) (sp40.delta[0] + temp_f2);
        M2C_FIELD(temp_s0, f32 *, 0xC) = (f32) (sp40.delta[1] + temp_f0);
        M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) (sp40.delta[2] + temp_f12);
        var_f14 = (f32) ((f64) (M2C_FIELD(temp_v1, f32 *, 0xC) - M2C_FIELD(temp_s0, f32 *, 0xC)) * D_8020F8B0_5CB880);
        if (D_8020F8B8_5CB888 < (f64) var_f14) {
            var_f14 = D_8020F8C0_5CB890;
        }
        temp_f0_2 = 1.0f - var_f14;
        temp_f0_2 *= M2C_FIELD(temp_v1, f32 *, 0x1C);
        M2C_FIELD(temp_s0, f32 *, 0x24) = temp_f0_2;
        M2C_FIELD(temp_s0, f32 *, 0x1C) = temp_f0_2;
        M2C_FIELD(temp_s0, f32 *, 0x20) = (f32) D_8020F8C4_5CB894;
        func_8001CF24_1DB24(sp34);
        func_8001D694_1E294((u8 *)temp_s0 + 0x14, sp34, 0, M2C_FIELD(arg0, u16 *, 0x94), 0);
        M2C_FIELD(temp_s0, u8 *, 0x64) = sp2F;
    } else {
        M2C_FIELD(temp_s0, f32 *, 8) = temp_f2;
        M2C_FIELD(temp_s0, f32 *, 0xC) = temp_f0;
        M2C_FIELD(temp_s0, f32 *, 0x10) = temp_f12;
    }
    return M2C_FIELD(temp_s0, u8 *, 0x64);
}
