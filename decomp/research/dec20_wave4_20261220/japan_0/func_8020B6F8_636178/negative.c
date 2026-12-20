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

extern u8 *D_80214600_63F080;
extern u8 *D_JP_BSS_func_80214670_5CFC00;

void func_8020B6F8_636178(void *arg0, void *arg1) {
    s32 byteOffset;
    s32 slot;
    u8 *transform;
    u8 *actor;

    actor = FIELD(D_80214600_63F080, u8 **, 0x1D8);
    transform = FIELD(actor, u8 **, 0x18);
    slot = FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0x814);
    byteOffset = slot << 5;
    FIELD((D_JP_BSS_func_80214670_5CFC00 + byteOffset), f32 *, 0x14) = (f32) FIELD(transform, f32 *, 8);
    FIELD((D_JP_BSS_func_80214670_5CFC00 + byteOffset), f32 *, 0x18) = (f32) FIELD(transform, f32 *, 0xC);
    FIELD((D_JP_BSS_func_80214670_5CFC00 + byteOffset), f32 *, 0x1C) = (f32) FIELD(transform, f32 *, 0x10);
    FIELD((D_JP_BSS_func_80214670_5CFC00 + byteOffset), f32 *, 0x20) = (f32)(u32)FIELD(transform, u16 *, 0x14);
    FIELD((D_JP_BSS_func_80214670_5CFC00 + byteOffset), f32 *, 0x24) = (f32)(u32)FIELD(transform, u16 *, 0x16);
    FIELD((D_JP_BSS_func_80214670_5CFC00 + byteOffset), f32 *, 0x28) = (f32)(u32)FIELD(transform, u16 *, 0x18);
    FIELD((D_JP_BSS_func_80214670_5CFC00 + byteOffset), s32 *, 0x2C) = (s32) FIELD(transform, s32 *, 0x2C);
    FIELD((D_JP_BSS_func_80214670_5CFC00 + byteOffset), f32 *, 0x30) = (f32) FIELD(transform, f32 *, 0x28);
    FIELD(D_JP_BSS_func_80214670_5CFC00, u8 *, 0x814) = (u8) ((slot + 1) & 0x1F);
}
