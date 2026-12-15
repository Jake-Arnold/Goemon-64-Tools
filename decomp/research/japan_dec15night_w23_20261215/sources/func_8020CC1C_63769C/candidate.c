typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

void func_8020CC1C_63769C(u8 *arg0) {
    u8 *source;
    u8 *target;

    source = FIELD(arg0, u8 **, 0x18);
    target = FIELD(source, u8 **, 0);
    FIELD(target, f32 *, 8) = (f32) FIELD(source, f32 *, 8);
    FIELD(target, f32 *, 0xC) = (f32) FIELD(source, f32 *, 0xC);
    FIELD(target, f32 *, 0x10) = (f32) FIELD(source, f32 *, 0x10);
    FIELD(target, f32 *, 0x1C) = (f32) FIELD(source, f32 *, 0x1C);
    FIELD(target, f32 *, 0x20) = (f32) FIELD(source, f32 *, 0x20);
    FIELD(target, f32 *, 0x24) = (f32) FIELD(source, f32 *, 0x24);
    FIELD(target, u16 *, 0x14) += FIELD(arg0, f32 *, 0x70) * 4.0f;
    FIELD(target, u16 *, 0x16) += FIELD(arg0, f32 *, 0x74) * 4.0f;
}
