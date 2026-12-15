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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern u8 func_80010358_10F58[];
#define func_80010358_10F58 ((int (*)())func_80010358_10F58)
extern u8 func_800105AC_111AC[];
#define func_800105AC_111AC ((int (*)())func_800105AC_111AC)
extern u8 func_800106F0_112F0[];
#define func_800106F0_112F0 ((int (*)())func_800106F0_112F0)
extern u8 func_80010980_11580[];
#define func_80010980_11580 ((int (*)())func_80010980_11580)
extern u8 func_800109A4_115A4[];
#define func_800109A4_115A4 ((int (*)())func_800109A4_115A4)
extern u8 func_80010B60_11760[];
#define func_80010B60_11760 ((s32 (*)())func_80010B60_11760)
extern u8 func_8001110C_11D0C[];
#define func_8001110C_11D0C ((int (*)())func_8001110C_11D0C)
extern u8 func_8001136C_11F6C[];
#define func_8001136C_11F6C ((int (*)())func_8001136C_11F6C)
extern s32 D_08002604_70A044;

void func_080005D0_708010(void *arg0, void *arg1) {
    u32 p[2];
    s32 sp34;
    s32 sp30;
    s32 temp_s1;
    u8 *temp_s0;

    temp_s0 = ((u8 *)arg0 + 0x5C);
    func_8001136C_11F6C(arg0);
    sp34 = FIELD(temp_s0, s32 *, 8);
    sp30 = FIELD(temp_s0, s32 *, 0xC);
    func_80010358_10F58(FIELD(temp_s0, s32 *, 0x2C));
    func_800106F0_112F0(FIELD(temp_s0, s32 *, 0x2C), 0x78, 9, 0x38, 0x20, D_08002604_70A044, 0, 0);
    func_800105AC_111AC(FIELD(temp_s0, s32 *, 0x2C));
    temp_s1 = FIELD(temp_s0, s32 *, 0x1C);
    FIELD(FIELD(temp_s0, u8 **, 0x20), s32 *, 0x30) = (s32) (temp_s1 | 0x20000000);
    func_800109A4_115A4(temp_s1, 3);
    temp_s1 = func_80010B60_11760(temp_s1);
    func_80010980_11580(0xC, 0x10, 0, 4);
    func_8001110C_11D0C(temp_s1, sp34 + 0x84, sp30 + 0x14, (s32) FIELD(temp_s0, s32 *, 0x28) / 30, 2);
    if (--FIELD(temp_s0, s32 *, 0x28) < 0) {
        FIELD(temp_s0, s32 *, 0x28) = 0;
    }
}
