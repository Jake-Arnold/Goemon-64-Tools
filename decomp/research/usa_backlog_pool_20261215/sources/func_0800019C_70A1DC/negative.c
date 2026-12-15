typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern s32 D_080027E0_70C820;
extern s32 D_080027E8_70C828[2];
extern s32 func_80010358_10F58();
#define call_func_80010358_10F58 ((s32 (*)())(u32)func_80010358_10F58)
extern s32 func_800105AC_111AC();
#define call_func_800105AC_111AC ((u8 * (*)())(u32)func_800105AC_111AC)
extern s32 func_800106F0_112F0();
#define call_func_800106F0_112F0 ((s32 (*)())(u32)func_800106F0_112F0)
extern s32 func_80010980_11580();
#define call_func_80010980_11580 ((s32 (*)())(u32)func_80010980_11580)
extern s32 func_800109A4_115A4();
#define call_func_800109A4_115A4 ((s32 (*)())(u32)func_800109A4_115A4)
extern s32 func_80010B60_11760();
#define call_func_80010B60_11760 ((s32 (*)())(u32)func_80010B60_11760)
extern s32 func_8001110C_11D0C();
#define call_func_8001110C_11D0C ((s32 (*)())(u32)func_8001110C_11D0C)
extern s32 func_8001136C_11F6C();
#define call_func_8001136C_11F6C ((s32 (*)())(u32)func_8001136C_11F6C)

void func_0800019C_70A1DC(u8 *arg0, s32 arg1) {
    u32 pad[2];
    s32 sp44;
    s32 sp40;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_s0;
    u8 *temp_s3;

    temp_s3 = arg0 + 0x5C;
    call_func_8001136C_11F6C();
    sp44 = FIELD(temp_s3, s32 *, 8);
    sp40 = FIELD(temp_s3, s32 *, 0xC);
    call_func_80010358_10F58(FIELD(temp_s3, s32 *, 0x2C));
    for (var_s0 = 0; var_s0 < FIELD(temp_s3, s32 *, 0x24); var_s0++) {
            call_func_800106F0_112F0(FIELD(temp_s3, s32 *, 0x2C), 0xB8+var_s0*32, 8, 0x20, 0x20, D_080027E8_70C828[0], 0x20, 0);
    }
    call_func_800106F0_112F0(FIELD(temp_s3, s32 *, 0x2C), 0x77, 9, 0x38, 0x20, D_080027E0_70C820, 0, 0);
    call_func_800105AC_111AC(FIELD(temp_s3, s32 *, 0x2C));
    temp_s0 = FIELD(temp_s3, s32 *, 0x1C);
    FIELD(FIELD(temp_s3, u8 **, 0x20), s32 *, 0x30) = (s32) (temp_s0 | 0x20000000);
    call_func_800109A4_115A4(temp_s0, 3);
    temp_s0_2 = call_func_80010B60_11760(temp_s0);
    call_func_80010980_11580(0xC, 0x10, 0, 4);
    call_func_8001110C_11D0C(temp_s0_2, sp44 + 0x84, sp40 + 0x14, (s32) FIELD(temp_s3, s32 *, 0x28) / 30, 2);
    if (--FIELD(temp_s3, s32 *, 0x28) < 0) {
        FIELD(temp_s3, s32 *, 0x28) = 0;
    }
}
