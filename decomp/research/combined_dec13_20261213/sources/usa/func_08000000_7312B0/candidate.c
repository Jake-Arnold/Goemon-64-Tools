typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern s32 func_800148F0_154F0(s32, M2C_UNK);
extern s32 func_80024088_24C88(M2C_UNK);
extern s32 func_800240DC_24CDC(M2C_UNK);
extern void func_80034ED4_35AD4(void);
extern void func_8003521C_35E1C(void (*)());
extern void func_80038BC8_397C8(M2C_UNK);
extern void func_80221F70_5DD440();
extern s16 D_800C7A76_C8676;
extern s32 D_8015C5C8_15D1C8;
extern void func_0800012C_7313DC();

void func_08000000_7312B0(void *arg0, M2C_UNK arg1) {

    s32 temp_v0;

    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0x14) != 0) {
        ((void (*)(void))func_80034ED4_35AD4)();
        return;
    }
    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(0xC2) == 0) {
        ((void (*)(void))func_80034ED4_35AD4)();
        return;
    }
    temp_v0 = ((s32 (*)(s32, M2C_UNK))func_800148F0_154F0)(D_8015C5C8_15D1C8 + 0xC7FA4, 0x18);
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_v0;
    if (temp_v0 == 0) {
        ((void (*)(void))func_80034ED4_35AD4)();
        return;
    }
    D_800C7A76_C8676 = 0;
    ((void (*)())func_80221F70_5DD440)();
    ((s32 (*)(M2C_UNK))func_80024088_24C88)(3);
    ((s32 (*)(M2C_UNK))func_80024088_24C88)(4);
    ((s32 (*)(M2C_UNK))func_80024088_24C88)(0x5E);
    ((void (*)(M2C_UNK))func_80038BC8_397C8)(2);
    ((void (*)(void (*)()))func_8003521C_35E1C)(&func_0800012C_7313DC);
}
