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
#define NULL ((u8 *)0)

M2C_UNK func_8000EE50_FA50(s32, s32, s32, s32, s32);
M2C_UNK func_8003521C_35E1C(void (*)(void));
M2C_UNK func_80037C20_38820(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80037C9C_3889C(M2C_UNK, M2C_UNK);
M2C_UNK func_801CEE80_5FA260(M2C_UNK);
M2C_UNK func_801D53EC_6007CC(s32, f32, f32, u16);
M2C_UNK func_801D614C_60152C(u8 *);
s32 func_801DF200_60A5E0(u8 *);
M2C_UNK func_801DF5C4_60A9A4(u8 *);
M2C_UNK func_801DFB90_60AF70(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32);
M2C_UNK func_801E0E7C_60C25C(u8 *);
extern u8 D_80209F00_6352E0;
extern u8 *D_8020EED0_63A2B0;
extern void func_801DE58C_60996C(void);

void func_801DE354_609734(u8 *arg0, s32 arg1) {
    s32 gap;
    u8 *temp_v0;
    u8 *var_t0;

    func_801CEE80_5FA260(-2);
    if (M2C_FIELD(arg0, s32 *, 0x7C) < 0x1F) {
        temp_v0 = (M2C_FIELD(arg0, s32 *, 0xA8) * 0x18) + &D_80209F00_6352E0;
        M2C_FIELD(arg0, f32 *, 0xAC) += M2C_FIELD(temp_v0, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0xB0) += M2C_FIELD(temp_v0, f32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0xB4) += M2C_FIELD(temp_v0, s16 *, 0x14);
    }
    func_801D53EC_6007CC(arg1, M2C_FIELD(arg0, f32 *, 0xAC), M2C_FIELD(arg0, f32 *, 0xB0), M2C_FIELD(arg0, u16 *, 0xB6));
    var_t0 = M2C_FIELD(M2C_FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8), u8 **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x80)++;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 7) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
            func_801E0E7C_60C25C(arg0);
        }
    if ((M2C_FIELD(arg0, s32 *, 0x80) == 0) || (M2C_FIELD(arg0, s32 *, 0x80) == 5)) {
            func_801DFB90_60AF70(arg0, 0, 0x3ECCCCCD, 0x3E99999A, M2C_FIELD(var_t0, f32 *, 8), M2C_FIELD(var_t0, f32 *, 0xC) + 40.0f, M2C_FIELD(var_t0, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
        }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 3) {
        func_801DFB90_60AF70(arg0, 3, 0x3F000000, 0x3E4CCCCD, M2C_FIELD(var_t0, f32 *, 8), M2C_FIELD(var_t0, f32 *, 0xC) + 40.0f, M2C_FIELD(var_t0, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
    }
    M2C_FIELD(arg0, s32 *, 0x94) += 0x20;
    func_8000EE50_FA50(arg1, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x94));
    if (func_801DF200_60A5E0(arg0) != 0) {
        func_801D614C_60152C(arg0);
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + 2);
        func_801DF5C4_60A9A4(arg0);
    }
    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        func_80037C9C_3889C(0, 0x32);
        func_80037C20_38820(0, 1, 0x22222222);
        func_8003521C_35E1C(&func_801DE58C_60996C);
    }
}
