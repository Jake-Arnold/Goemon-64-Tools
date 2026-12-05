/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

s32 func_8000DCD0_E8D0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8000E3F0_EFF0(f32, u16, s32, s32);     /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D8604_603084(void *, M2C_UNK *);    /* extern */
f32 func_801D8660_6030E0(void *, M2C_UNK);          /* extern */
M2C_UNK func_801D8FB4_603A34(u8 *);               /* extern */
s32 func_801F260C_61D08C();                         /* extern */
extern M2C_UNK D_802104A8_63AF28;
extern M2C_UNK D_802108D8_63B358;
extern M2C_UNK func_801F1BB8_61C638;
extern M2C_UNK func_801F2484_61CF04;

void func_801F2340_61CDC0(void *arg0, void *arg1) {
    s32 var_v1;
    u32 var_v0;
    u8 *var_s0;
    u8 *var_s1;

    var_s0 = arg0;
    var_s1 = arg1;
    if (func_801F260C_61D08C() == 0) {
        var_v0 = M2C_FIELD(var_s0, u32 *, 0xA4);
        if (var_v0 != 0) {
            M2C_FIELD(var_s0, u32 *, 0xA4) = (u32) (var_v0 - 1);
            M2C_FIELD(var_s0, f32 *, 0xA0) = (f32) (M2C_FIELD(var_s0, f32 *, 0xA0) - 8.0f);
            M2C_FIELD(var_s0, f32 *, 0x90) = (f32) (M2C_FIELD(var_s0, f32 *, 0x90) + 7.0f);
        }
        func_8000E3F0_EFF0(M2C_FIELD(var_s0, f32 *, 0x90), M2C_FIELD(var_s0, u16 *, 0x96), var_s1 + 8, var_s1 + 0x10);
        M2C_FIELD(var_s1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(var_s0, &D_802104A8_63AF28, 0x80, 0x19, 0xA1, (s32) M2C_FIELD(var_s0, f32 *, 0xA0)) | 0x40000000 | 0x20000000);
        if (func_801D8660_6030E0(var_s1, 0x42200000) == 0.0f) {
            if (M2C_FIELD(var_s0, u32 *, 0xAC)++ < 2U) {
                func_801D8FB4_603A34(var_s0);
                func_801D8604_603084(var_s1, &D_802108D8_63B358);
                func_80034E8C_35A8C(&func_801F1BB8_61C638);
                return;
            }
            M2C_FIELD(var_s0, f32 *, 0xA8) = 1.0f;
            func_80034E8C_35A8C(&func_801F2484_61CF04);
        }
    }
}
