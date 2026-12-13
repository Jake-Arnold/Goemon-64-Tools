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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

f32 __cosf(f32);                                    /* extern */
f32 __sinf(f32);                                    /* extern */
extern f64 D_801EEDE8_65DC38;
extern f64 D_801EEDF0_65DC40;
extern f64 D_801EEDF8_65DC48;

void func_801CC69C_63B4EC(void *arg0) {
    s32 gap[4]; f32 radius,angle;
    u32 a; f32 t, dx, dy;
    a=M2C_FIELD(arg0,u16 *,0x33E);
    a+=M2C_FIELD(arg0,u16 *,0x358);
    radius=M2C_FIELD(arg0,f32 *,0x340);
    angle=(f32)(((a & 0xFFF) * D_801EEDE8_65DC38)/2048);
    t=__sinf(angle);
    M2C_FIELD(arg0,f32 *,0x350)=radius*t;
    radius*=__cosf(angle);
    dx=__sinf((f32)(M2C_FIELD(arg0,u16 *,0x33C)*D_801EEDF0_65DC40/2048));
    M2C_FIELD(arg0,f32 *,0x344)=radius*dx;
    dy=__cosf((f32)(M2C_FIELD(arg0,u16 *,0x33C)*D_801EEDF8_65DC48/2048));
    M2C_FIELD(arg0,f32 *,0x34C)=radius*dy;
}
