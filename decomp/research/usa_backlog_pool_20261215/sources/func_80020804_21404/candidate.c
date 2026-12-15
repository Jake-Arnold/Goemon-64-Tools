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
s32 func_80003678_4278();
s32 func_80003728_4328();
s32 func_800042AC_4EAC();
extern u32 D_8006CFB8_6DBB8;
typedef struct { void *items[5]; } Table;
extern Table D_8006CFE0_6DBE0;
extern u8 *D_8015C5C8_15D1C8;

void func_80020804_21404(void) {
    Table items = D_8006CFE0_6DBE0;
#define KEY(o) FIELD(D_8015C5C8_15D1C8, u16 *, o)
#define OPTION D_8006CFB8_6DBB8
    if (KEY(0x3B07C) & 0x800) {
        if (OPTION == 0) OPTION = 4;
        if (OPTION == 0) OPTION = 4;
        --OPTION;
    }
    if (KEY(0x3B07C) & 0x400) ++OPTION;
    if (OPTION >= 4) OPTION = 0;
    func_800042AC_4EAC(3, items.items[OPTION], 0x88, 0x60);
    if ((KEY(0x3B07C)|KEY(0x3B094)) & 0x9000) func_80003678_4278();
    if ((KEY(0x3B07C)|KEY(0x3B094)) & 0x4000) func_80003728_4328(8);
}
