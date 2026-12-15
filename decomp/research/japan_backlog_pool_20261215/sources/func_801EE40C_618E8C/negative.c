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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8604_603084(void *, M2C_UNK *); /* extern */
M2C_UNK func_801F49E0_61F460(void);    /* extern */
extern M2C_UNK D_802108A0_63B320;
extern s32 D_80214600_63F080;
extern M2C_UNK func_801EAA08_615488;
extern M2C_UNK func_801EB4DC_615F5C;

void func_801EE40C_618E8C(void *arg0, void *arg1) {
    s32 p = D_80214600_63F080 + 0x178;
    if (M2C_FIELD(arg1, f32 *, 0x28) > 14.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x28) - ((f64) M2C_FIELD(arg1, f32 *, 0x94) / 60.0));
        return;
    }
    M2C_FIELD(arg1, f32 *, 0x28) = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x28) - ((f64) M2C_FIELD(arg1, f32 *, 0x94) / 60.0));
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) + 4.0f);
    if (M2C_FIELD(arg1, f32 *, 0x28) <= 0.0f) {
        M2C_FIELD(arg1, f32 *, 0x28) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0xB0) = 1;
        M2C_FIELD(p, s8 *, 0x18) = 1;
        if (M2C_FIELD(arg0, s32 *, 0xE8) >= 3) {
            M2C_FIELD(arg0, s32 *, 0xE8) = 0;
            M2C_FIELD(arg0, s32 *, 0xE0) = 0;
            func_801F49E0_61F460();
            func_80034E8C_35A8C(&func_801EB4DC_615F5C);
            return;
        }
        func_801D8604_603084(arg1, &D_802108A0_63B320);
        func_80034E8C_35A8C(&func_801EAA08_615488);
    }
}
