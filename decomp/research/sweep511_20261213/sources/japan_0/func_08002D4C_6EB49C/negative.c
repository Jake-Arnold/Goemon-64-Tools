typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80003D40_4940[];
#define call_func_80003D40_4940 ((f32 (*)(s32))func_80003D40_4940)
extern unsigned char func_80003DD0_49D0[];
#define call_func_80003DD0_49D0 ((f32 (*)(u16))func_80003DD0_49D0)
extern unsigned char func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021FB40_5DB0D0[];
#define call_func_8021FB40_5DB0D0 ((s32 (*)(f32, f32))func_8021FB40_5DB0D0)
extern unsigned char func_8022026C_5DB7FC[];
#define call_func_8022026C_5DB7FC ((void (*)())func_8022026C_5DB7FC)
extern void *D_8020151C_5BD4EC;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08002E7C_6EB5CC;

void func_08002D4C_6EB49C(void *arg0, void *arg1) {

    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    call_func_8022026C_5DB7FC();
    call_func_8021B3BC_5D694C(arg0, 2, 0x3E800000, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x800000);
    M2C_FIELD(arg0, s16 *, 0x96) = 0x1e0;
    M2C_FIELD(arg1, u16 *, 0x16) = call_func_8021FB40_5DB0D0(M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10));
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) -(f64) call_func_80003D40_4940(M2C_FIELD(arg1, u16 *, 0x16));
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) -(f64) call_func_80003DD0_49D0(M2C_FIELD(arg1, u16 *, 0x16));
    M2C_FIELD(arg1, s16 *, 0x14) = 0x3C9;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
    call_func_8000F1E0_FDE0(0x265, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    call_func_80034E8C_35A8C(&func_08002E7C_6EB5CC);
}
