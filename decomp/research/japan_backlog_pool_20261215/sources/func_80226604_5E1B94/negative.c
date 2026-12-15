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
s32 func_80034B44_35744();
s32 func_80034C90_35890();
s32 func_8003CF80_3DB80();
extern s32 D_801CCEA0_1CDAA0;
extern s32 D_801CCEC8_1CDAC8;
extern s32 D_801CCED0_1CDAD0;
extern s32 D_801CCF08_1CDB08;

void func_80226604_5E1B94(u8 *arg0, s32 arg1) {
    s32 old;
    s32 *state = (s32 *)(arg0+0xDC);
    switch (state[0]) {
        case 0:
            state[1] = 5;
            state[0]++;
            break;
        case 1:
            if (state[1]--) break; state[0]++;
            break;
        case 2:
            if (func_8003CF80_3DB80(FIELD(arg0, s32 *, 0xD4)) == 0) {
                func_80034B44_35744();
                return;
            }
            D_801CCEA0_1CDAA0 = 1;
            D_801CCEC8_1CDAC8 = 1;
            D_801CCED0_1CDAD0 = 0;
            D_801CCF08_1CDB08 = 0x65;
            func_80034C90_35890();
            break;
    }
}
