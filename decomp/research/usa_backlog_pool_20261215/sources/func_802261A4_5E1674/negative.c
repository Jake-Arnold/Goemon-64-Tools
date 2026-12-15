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
s32 func_80013B14_14714();
s32 func_800141C4_14DC4(s32);
s32 func_80038BC8_397C8();
u8 *func_80225E20_5E12F0();
extern s32 D_80239630_5F4B00[];
extern s32 D_802397E8_5F4CB8[];
extern u16 D_802399A0_5F4E70[];

extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
void func_8021F26C_5DA73C(u8 *, f32, s32, f32, f32);

s32 func_802261A4_5E1674(u8 *actor) {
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
    func_8021F26C_5DA73C(actor, speed, 6, x, z);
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
        id = D_802399A0_5F4E70[FIELD(actor, u16 *, 0xEC)];
        if (func_800141C4_14DC4(id) != -1) {
            FIELD(actor, u8 **, 0xC0) = func_80225E20_5E12F0(D_80239630_5F4B00[FIELD(actor, u16 *, 0xEC)], id);
            target = func_80225E20_5E12F0(D_802397E8_5F4CB8[FIELD(actor, u16 *, 0xEC)], id);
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
