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
s32 func_80013D54_14954(u32);
s32 func_8022AB90_5E6120(s32, s32);
extern s32 D_8023E320_5F98B0[];
extern s32 D_8023E4D8_5F9A68[];
extern u16 D_8023E690_5F9C20[];

extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
void func_80223FDC_5DF56C(void *, f32, u16, f32, f32);

s32 func_8022AF14_5E64A4(void *actor) {
    u8 *path;
    u8 *target;
    u8 *pos;
    f32 x, z, speed, dist;
    s32 id;
    f32 dx, dz;

    path = FIELD(actor, u8 **, 0xC0);
    pos = FIELD(actor, u8 **, 0x18);
    x = FIELD(path, s16 *, 0) + FIELD(actor, s16 *, 0xC8);
    z = FIELD(path, s16 *, 4) + FIELD(actor, s16 *, 0xCC);
    speed = (f32)((f64)(f32)(FIELD(path, u16 *, 6) & 0xFFF) / 200.0);
    func_80223FDC_5DF56C(actor, speed, 5, x, z);
    dx = FIELD(pos, f32 *, 8) - x;
    dz = FIELD(pos, f32 *, 0x10) - z;
    dist = sqrtf(dx * dx + dz * dz);
    if ((f64)dist >= 10.0) {
        return 2;
    }
    if (FIELD(path, u16 *, 6) & 0x8000) {
        return 0;
    }
    if (FIELD(path, u16 *, 6) & 0x4000) {
        id = D_8023E690_5F9C20[FIELD(actor, u16 *, 0xEC)];
        if (func_80013D54_14954(id) != -1) {
            FIELD(actor, u8 **, 0xC0) = (u8 *)func_8022AB90_5E6120(D_8023E320_5F98B0[FIELD(actor, u16 *, 0xEC)], id);
            target = (u8 *)func_8022AB90_5E6120(D_8023E4D8_5F9A68[FIELD(actor, u16 *, 0xEC)], id);
            FIELD(actor, u8 **, 0xC4) = target;
            path = FIELD(actor, u8 **, 0xC0);
            path += 8;
            FIELD(actor, u8 **, 0xC0) = path;
            FIELD(actor, u16 *, 0xA6) = FIELD(target, u16 *, 2);
        }
        return 1;
    }
    path += 8;
    FIELD(actor, u8 **, 0xC0) = path;
    return 2;
}
