typedef int s32; typedef unsigned int u32; typedef short s16; typedef unsigned short u16;
typedef signed char s8; typedef unsigned char u8; typedef float f32; typedef double f64;
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))
extern void func_80034F44_35B44(u8 *);
extern void func_8003521C_35E1C(void (*)(u8 *, s32));
extern s32 func_80036928_37528(u8 *,s32);
extern u8 D_8015C608_15D208[];
extern void func_801CB9F4_63A844(u8 *, s32);

void func_801CB95C_63A7AC(u8 *arg0, s32 arg1) {
    u16 ticks;

    u8 *state;

    state = FIELD(arg0, u8 **, 0xEC);
    FIELD(state, s16 *, 4) = (s16) (FIELD(state, s16 *, 4) + 1);
    if (func_80036928_37528(arg0,0x10) == 0) {
        func_8003521C_35E1C(&func_801CB9F4_63A844);
        FIELD(state, s16 *, 6) = 5;
        func_80034F44_35B44(arg0);
        ticks = FIELD(state, u16 *, 0xE8);
        ticks += 15;
        ticks = (s32)ticks >> 4;
        if (ticks >= 0x2BD) {
            ticks = 0x2BC;
        }
        FIELD(D_8015C608_15D208, s32 *, 0x29C) = ticks;
        FIELD(D_8015C608_15D208, s32 *, 0x2A0) = (s32) FIELD(state, u16 *, 0xEA);
    }
    FIELD(state, s16 *, 0xE2) = 0;
}
