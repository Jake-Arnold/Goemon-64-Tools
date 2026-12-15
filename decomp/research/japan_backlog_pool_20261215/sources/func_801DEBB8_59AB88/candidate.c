typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 pad0[0x80]; u16 x,y; } View;
extern View *D_8020153C_5BD50C;
void func_801DEBB8_59AB88(u16 x, u16 y) {
    u16 dx,dy;
    dx = x - D_8020153C_5BD50C->x;
    if ((s16)dx > 0x200) dx = 0x200;
    if ((s16)dx < -0x200) dx = -0x200;
    dy = y - D_8020153C_5BD50C->y;
    if ((s16)dy > 0x100) dy = 0x100;
    if ((s16)dy < -0x100) dy = -0x100;
    D_8020153C_5BD50C->x += dx;
    D_8020153C_5BD50C->y += dy;
}
