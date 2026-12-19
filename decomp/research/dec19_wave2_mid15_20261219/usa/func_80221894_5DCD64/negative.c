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
s32 func_80034ED4_35AD4();
s32 func_80035020_35C20();
s32 func_8003D310_3DF10();
extern s32 D_801C7770_1C8370;
extern s32 D_801C7798_1C8398;
extern s32 D_801C77A0_1C83A0;
extern s32 D_801C77D8_1C83D8;

void func_80221894_5DCD64(u8 *arg0, s32 arg1) {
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
            if (func_8003D310_3DF10(FIELD(arg0, s32 *, 0xD4)) == 0) {
                func_80034ED4_35AD4();
                return;
            }
            D_801C7770_1C8370 = 1;
            D_801C7798_1C8398 = 1;
            D_801C77A0_1C83A0 = 0;
            D_801C77D8_1C83D8 = 0x65;
            func_80035020_35C20();
            break;
    }
}
