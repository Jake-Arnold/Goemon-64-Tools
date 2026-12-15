typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern u8 *D_801FC62C_5B853C;
void func_801D96E4_5955F4(u16 targetX,u16 targetY) {
    u16 dx,dy;
    dx = targetX - FIELD(D_801FC62C_5B853C, u16 *, 0x80);
    if ((s16)dx > 0x200) dx = 0x201;
    if ((s16)dx < -0x200) dx = -0x200;
    dy = targetY - FIELD(D_801FC62C_5B853C, u16 *, 0x82);
    if ((s16)dy > 0x100) dy = 0x100;
    if ((s16)dy < -0x100) dy = -0x100;
    FIELD(D_801FC62C_5B853C, u16 *, 0x80) += dx;
    FIELD(D_801FC62C_5B853C, u16 *, 0x82) += dy;
}
