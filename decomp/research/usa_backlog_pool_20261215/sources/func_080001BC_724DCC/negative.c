typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((s32 (*)(s32 *))func_8003521C_35E1C)
extern s32 func_80038BC8_397C8(s32);
#define call_func_80038BC8_397C8 ((s32 (*)(s32))func_80038BC8_397C8)
extern u8 func_80221EBC_5DD38C[];
#define call_func_80221EBC_5DD38C ((s32 (*)())func_80221EBC_5DD38C)
extern u8 func_80221F70_5DD440[];
#define call_func_80221F70_5DD440 ((s32 (*)())func_80221F70_5DD440)
extern s32 D_8015C608_15D208;
extern s32 func_0800033C_724F4C;
extern s32 func_0800037C_724F8C;

void func_080001BC_724DCC(u8 *arg0, s32 arg1) {
    s32 (*sound)(s32);




    if ((FIELD(arg0, s32 *, 0x68) & 1) && (FIELD(arg0, s8 *, 0x8D) = 0x1E, (FIELD(arg0, u8 **, 0x38) != NULL))) {
        if (((FIELD(FIELD(arg0, u8 **, 0x38), u8 *, 0x4C) == 0x16) || (FIELD(FIELD(arg0, u8 **, 0x38), u8 *, 0x4C) == 0x17) || (FIELD(FIELD(arg0, u8 **, 0x38), u8 *, 0x4C) == 0x23) || (FIELD(FIELD(arg0, u8 **, 0x38), u8 *, 0x4C) == 0x24)) && (((FIELD(&D_8015C608_15D208, s32 *, 0xA4) == 1)) || (FIELD(&D_8015C608_15D208, s32 *, 0xA8) == 1) || (FIELD(&D_8015C608_15D208, s32 *, 0xAC) == 1) || (FIELD(&D_8015C608_15D208, s32 *, 0xB0) == 1) || (FIELD(&D_8015C608_15D208, s32 *, 0xA4) == 2) || (FIELD(&D_8015C608_15D208, s32 *, 0xA8) == 2) || (FIELD(&D_8015C608_15D208, s32 *, 0xAC) == 2) || (FIELD(&D_8015C608_15D208, s32 *, 0xB0) == 2))) {
            sound = call_func_80038BC8_397C8;
            sound(0x24E);
            sound(0x119);
            call_func_80221F70_5DD440();
            call_func_80221EBC_5DD38C();
            FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) & ~1);
            FIELD(arg0, s16 *, 0x8A) = 0x3C;
            call_func_8003521C_35E1C(&func_0800037C_724F8C);
            return;
        }
        call_func_80038BC8_397C8(0x24F);
        FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) & ~1);
        FIELD(arg0, s16 *, 0x8A) = 7;
        call_func_8003521C_35E1C(&func_0800033C_724F4C);
    }
}
