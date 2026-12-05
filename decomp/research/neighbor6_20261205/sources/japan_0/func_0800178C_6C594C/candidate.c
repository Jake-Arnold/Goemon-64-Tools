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



extern char func_80023D9C_2499C;
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))&func_80023D9C_2499C)
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021BB68_5D70F8;
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, M2C_UNK))&func_8021BB68_5D70F8)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern f32 D_080089CC_6CCB8C;
extern M2C_UNK func_08001874_6C5A34;

void func_0800178C_6C594C(void *arg0, void *arg1) {
    f32 var_f0;

    if (call_func_80023D9C_2499C(0x1A3) == 0) {
        goto block_2;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    return;
block_2:
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3D3;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
    M2C_FIELD(arg0, s8 *, 0x4C) = 8;
    call_func_8021BB68_5D70F8(arg0, 0);
    call_func_8021DB18_5D90A8(arg0, 0x1F4, 0x19, 0);
    var_f0 = D_080089CC_6CCB8C;
    M2C_FIELD(arg1, f32 *, 0x24) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x20) = var_f0;
    M2C_FIELD(arg1, f32 *, 0x1C) = var_f0;
    M2C_FIELD(arg1, f32 *, 8) = -99.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -59.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -38.0f;
    call_func_80034E8C_35A8C(&func_08001874_6C5A34);
    return;
}
