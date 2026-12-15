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
typedef struct { u32 w0, w1; } Gfx;
Gfx *func_8001067C_1127C(Gfx *);
Gfx *func_800106A4_112A4(Gfx *, u32, u32, u32, u32, int, int, int, int);
s32 func_80036F8C_37B8C();
s32 func_8021440C_67327C();
void osWritebackDCache(void *, s32);
extern u8 D_3ADE1;
extern u8 *g_system_ptr;
extern Gfx D_8021CB10_67B980[];

void func_802160E0_674F50(u8 *owner, s32 unused) {
    Gfx *end;
    u32 start;
    u8 *state;

    state = owner + 0x5C;
    if (FIELD(state, s32 *, 0x18) >= 0xA) {
        func_80036F8C_37B8C(func_8021440C_67327C(FIELD(state, s32 *, 0x2C)) & 0xFF);
        func_8021440C_67327C(FIELD(state, s32 *, 0x2C));
        FIELD(state, s32 *, 0x18) = 9;
        *(u8 *)((u32)&D_3ADE1 + (u32)g_system_ptr) = 2;
    }
    FIELD(FIELD(state, u8 **, 0x10), s32 *, 0x30) = (s32) ((s32) D_8021CB10_67B980 | 0x20000000);
    end = func_800106A4_112A4(func_8001067C_1127C(D_8021CB10_67B980), 0, 0, 0x140, 0xF0, 0, 0, 0, FIELD(state, s32 *, 0x18) * 0x1C);
    start = FIELD(FIELD(state, u8 **, 0x10), s32 *, 0x30);
    osWritebackDCache((void *)(start & 0x8FFFFFFF), (s32)((u32)(end+1) & (0x8FFFFFFF - start) & 0x8FFFFFFF));
    FIELD(state, s32 *, 0x18) = (s32) (FIELD(state, s32 *, 0x18) + 1);
}
