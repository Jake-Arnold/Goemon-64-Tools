typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

s32 func_801ECF10_5A8EE0(u8 *);
extern f32 D_802101A8_5CC178;
extern u8 g_system[];

s32 func_801E76A0_5A3670(u8 *arg0) {
    f32 duration, step;
    u8 *state;

    duration = func_801ECF10_5A8EE0(arg0) ? 5.0f : 10.0f;
    step = func_801ECF10_5A8EE0(arg0) ? 1.0f : 3.0f;
    state = FIELD(arg0, u8 **, 0x5C);
    if (duration - step < FIELD(state, u16 *, 0x30) || state[0x2E]) return 0;
    if (!(FIELD(g_system + arg0[0x90] * 0x18, u16 *, 0x3B0F2) & 0x8000)) {
        state[0x2E]++;
        FIELD(arg0, f32 *,0x6C) = FIELD(arg0, f32 *,0xA4) = -(D_802101A8_5CC178 * step);
        return 1;
    }
}
