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
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8021FB40_5DB0D0;
#define call_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))&func_8021FB40_5DB0D0)
extern char func_8021FE0C_5DB39C;
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021FE0C_5DB39C)
extern char func_802204AC_5DBA3C;
#define call_func_802204AC_5DBA3C ((s32 (*)(void *, M2C_UNK))&func_802204AC_5DBA3C)
extern char func_8022231C_5DD8AC;
#define call_func_8022231C_5DD8AC ((M2C_UNK (*)(void *, M2C_UNK, f32, f32, f32, f32))&func_8022231C_5DD8AC)
extern char func_8022348C_5DEA1C;
#define call_func_8022348C_5DEA1C ((M2C_UNK (*)(void *, M2C_UNK))&func_8022348C_5DEA1C)
extern char func_80223694_5DEC24;
#define call_func_80223694_5DEC24 ((M2C_UNK (*)(void *, M2C_UNK))&func_80223694_5DEC24)
extern f32 D_080048D4_6D83D4;
extern M2C_UNK func_08000310_6D3E10;

void func_0800020C_6D3D0C(void *arg0, void *arg1) {
    call_func_8022231C_5DD8AC(arg0, 0x3DCCCCCD, D_080048D4_6D83D4, D_080048D4_6D83D4, D_080048D4_6D83D4, 64.0f);
    call_func_8021FE0C_5DB39C(arg0, 1, 0);
    if (M2C_FIELD(arg0, u16 *, 0xD4) != 0) {
        call_func_8022348C_5DEA1C(arg0, 0x3F4CCCCD);
    } else {
        call_func_80223694_5DEC24(arg0, 0x3F4CCCCD);
    }
    M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    if (call_func_802204AC_5DBA3C(arg0, 0x41200000) != 0) {
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x1E;
        call_func_80034E8C_35A8C(&func_08000310_6D3E10);
    }
}
