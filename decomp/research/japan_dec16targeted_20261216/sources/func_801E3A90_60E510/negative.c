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

M2C_UNK func_8000EC10_F810(s32, s32, s32, s32, s32);
M2C_UNK func_80034E8C_35A8C(void (*)(void));
M2C_UNK func_80037890_38490(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_8003790C_3850C(M2C_UNK, M2C_UNK);
void func_801D45B0_5FF030(s32);
void func_801DAB0C_60558C(u8 *, f32, f32, u16);
M2C_UNK func_801DB86C_6062EC(u8 *);
s32 func_801E493C_60F3BC(u8 *);
M2C_UNK func_801E4D00_60F780(u8 *);
M2C_UNK func_801E52CC_60FD4C(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32);
M2C_UNK func_801E65B8_611038(u8 *);
extern u8 D_8020F630_63A0B0;
extern u8 *D_80214600_63F080;
extern void func_801E3CC8_60E748(void);

void func_801E3A90_60E510(u8 *arg0, s32 arg1) {
    s32 gap;
    u8 *temp_v0;
    u8 *var_t0;

    func_801D45B0_5FF030(-2);
    if (M2C_FIELD(arg0, s32 *, 0x7C) < 0x1F) {
        temp_v0 = (M2C_FIELD(arg0, s32 *, 0xA8) * 0x18) + &D_8020F630_63A0B0;
        M2C_FIELD(arg0, f32 *, 0xAC) += M2C_FIELD(temp_v0, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0xB0) += M2C_FIELD(temp_v0, f32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 0xB4) += M2C_FIELD(temp_v0, s16 *, 0x14);
    }
    func_801DAB0C_60558C((u8 *)arg1, M2C_FIELD(arg0, f32 *, 0xAC), M2C_FIELD(arg0, f32 *, 0xB0), M2C_FIELD(arg0, u16 *, 0xB6));
    var_t0 = M2C_FIELD(M2C_FIELD(D_80214600_63F080, u8 **, 0x1D8), u8 **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x80)++;
    if (M2C_FIELD(arg0, s32 *, 0x80) == 7) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
            func_801E65B8_611038(arg0);
        }
    if ((M2C_FIELD(arg0, s32 *, 0x80) == 0) || (M2C_FIELD(arg0, s32 *, 0x80) == 5)) {
            func_801E52CC_60FD4C(arg0, 0, 0x3ECCCCCD, 0x3E99999A, M2C_FIELD(var_t0, f32 *, 8), M2C_FIELD(var_t0, f32 *, 0xC) + 40.0f, M2C_FIELD(var_t0, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
        }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 3) {
        func_801E52CC_60FD4C(arg0, 3, 0x3F000000, 0x3E4CCCCD, M2C_FIELD(var_t0, f32 *, 8), M2C_FIELD(var_t0, f32 *, 0xC) + 40.0f, M2C_FIELD(var_t0, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
    }
    M2C_FIELD(arg0, s32 *, 0x94) += 0x20;
    func_8000EC10_F810(arg1, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x94));
    if (func_801E493C_60F3BC(arg0) != 0) {
        func_801DB86C_6062EC(arg0);
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) + 2);
        func_801E4D00_60F780(arg0);
    }
    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        func_8003790C_3850C(0, 0x32);
        func_80037890_38490(0, 1, 0x22222222);
        func_80034E8C_35A8C(&func_801E3CC8_60E748);
    }
}
