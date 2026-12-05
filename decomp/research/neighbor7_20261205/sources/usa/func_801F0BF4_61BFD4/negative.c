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



f32 func_80003E10_4A10(u16);                        /* extern */
f32 func_80003EA0_4AA0(u16);                        /* extern */
s32 func_8000EB08_F708(f32, f32, f32, f32);         /* extern */
f32 func_8000EDB0_F9B0(s32, s32);                   /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D31CC_5FE5AC(void *, M2C_UNK *);    /* extern */
M2C_UNK func_801D3EC8_5FF2A8(void *, s32, M2C_UNK); /* extern */
M2C_UNK func_801D6124_601504(void *);               /* extern */
M2C_UNK func_801F703C_62241C();                     /* extern */
extern M2C_UNK D_8020B280_636660;
extern M2C_UNK D_8020EED0_63A2B0;
extern M2C_UNK func_801F0CF8_61C0D8;

void func_801F0BF4_61BFD4(void *arg0, void *arg1) {
    s32 sp24;
    s32 sp20;
    M2C_UNK *var_v0;
    f32 var_f0;

    var_v0 = &D_8020EED0_63A2B0;
    var_v0 = D_8020EED0_63A2B0;
    var_f0 = 0.0f;
    sp24 = M2C_FIELD(M2C_FIELD(var_v0, void **, 0x1D8), s32 *, 0x18);
    sp20 = M2C_FIELD(M2C_FIELD(var_v0, void **, 0x1CC), s32 *, 0x18);
    func_801D3EC8_5FF2A8(arg0, func_8000EB08_F708(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f) & 0xfffe, 0x20);
    func_801D6124_601504(arg0);
    if (!(func_8000EDB0_F9B0(sp24, sp20) >= 400.0f)) {
        goto block_2;
    }
    func_801F703C_62241C();
    func_801D31CC_5FE5AC(arg0, &D_8020B280_636660);
    M2C_FIELD(arg0, f32 *, 0x74) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (f64) func_80003E10_4A10(M2C_FIELD(arg1, u16 *, 0x16));
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (f64) func_80003EA0_4AA0(M2C_FIELD(arg1, u16 *, 0x16));
    func_8003521C_35E1C(&func_801F0CF8_61C0D8);
block_2:
    return;
}
