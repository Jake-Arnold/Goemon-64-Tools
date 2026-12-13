typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_80035244_35E44[];
#define call_func_80034EB4_35AB4 ((void (*)(void *, M2C_UNK *))func_80035244_35E44)
extern unsigned char func_80216E1C_5D22EC[];
#define call_func_8021BB8C_5D711C ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)
extern unsigned char func_80218D7C_5D424C[];
#define call_func_8021DAEC_5D907C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)
extern unsigned char func_80219E70_5D5340[];
#define call_func_8021EBE0_5DA170 ((void (*)(void *, M2C_UNK, M2C_UNK))func_80219E70_5D5340)
extern unsigned char func_8021DFFC_5D94CC[];
#define call_func_80222D6C_5DE2FC ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DFFC_5D94CC)
extern f32 D_08006E48_6CF058;
extern M2C_UNK func_08003F78_6CC188;
extern M2C_UNK func_08003F84_6CC194;

void func_08003E64_6CC074(void *arg0, void *arg1) {
    void *view1;
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2002A0;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCC;
    M2C_FIELD(arg0, s8 *, 0xD1) = 0xC;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0xC;
    call_func_80034EB4_35AB4(arg0, &func_08003F84_6CC194);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_80222D6C_5DE2FC(arg0, 0xFF, 0xFF, 0x40, 0xFF) | 0x40000000 | 0x20000000);
    call_func_8021DAEC_5D907C(arg0, 0x28, 0x50, 0);
    call_func_8021BB8C_5D711C(arg0, 0x14);
    scale = D_08006E48_6CF058;
    view1 = *(void *  *)&arg1;
    M2C_FIELD(view1, f32 *, 0x24) = scale;
    M2C_FIELD(view1, f32 *, 0x20) = scale;
    M2C_FIELD(view1, f32 *, 0x1C) = scale;
    call_func_8021EBE0_5DA170(arg0, 0x23, 0);
    call_func_80034E8C_35A8C(&func_08003F78_6CC188);
}
