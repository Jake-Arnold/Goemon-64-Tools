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
s32 func_8000359C_419C();
s32 func_8000364C_424C();
s32 func_800041DC_4DDC();
extern u32 D_80072A98_73698;
typedef struct { void *items[5]; } Table;
extern Table D_80072AC0_736C0;
extern u8 *g_system_ptr;

void func_800204D4_210D4(void) {
    Table items = D_80072AC0_736C0;
#define KEY(o) FIELD(g_system_ptr, u16 *, o)
#define OPTION D_80072A98_73698
    if (KEY(0x3B07C) & 0x800) {
        if (OPTION == 0) OPTION = 4;
        if (OPTION == 0) OPTION = 4;
        --OPTION;
    }
    if (KEY(0x3B07C) & 0x400) ++OPTION;
    if (OPTION >= 4) OPTION = 0;
    func_800041DC_4DDC(3, items.items[OPTION], 0x88, 0x60);
    if ((KEY(0x3B07C)|KEY(0x3B094)) & 0x9000) func_8000359C_419C();
    if ((KEY(0x3B07C)|KEY(0x3B094)) & 0x4000) func_8000364C_424C(8);
}
