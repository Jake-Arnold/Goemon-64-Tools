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
#define NULL ((void *)0)
M2C_UNK func_80011760_12360();                /* extern */
M2C_UNK func_8001DB04_1E704(u16 *, f32 *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80033A3C_3463C(u16, u16, u16, f32 *, f32 *, f32 *); /* extern */

void func_8020FA90_66EA40(u8 *arg0, M2C_UNK arg1) {
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 pos[3];
    u16 rot[3];
    u8 *temp_s0;
    u8 *temp_v1;

    temp_s0 = arg0 + 0x5C;
    temp_v1 = (u8 *)(M2C_FIELD(temp_s0, u32 *, 0x30) + 0x5Cu);
    if (M2C_FIELD(temp_s0, u32 *, 0x30)) {
        sp54 = (f32) ((f64) (M2C_FIELD(temp_v1, f32 *, 0x1C) + M2C_FIELD(temp_s0, f32 *, 0x1C)) * 0.5);
        sp50 = (f32) ((f64) (M2C_FIELD(temp_v1, f32 *, 0x20) + M2C_FIELD(temp_s0, f32 *, 0x20)) * 0.5);
        sp4C = (f32) ((f64) (M2C_FIELD(temp_v1, f32 *, 0x24) + M2C_FIELD(temp_s0, f32 *, 0x24)) * 0.5);
        func_80011760_12360(arg0);
        sp54 = M2C_FIELD(temp_s0, f32 *, 0x1C) - sp54;
        sp50 = M2C_FIELD(temp_s0, f32 *, 0x20) - sp50;
        sp4C = M2C_FIELD(temp_s0, f32 *, 0x24) - sp4C;
        func_80033A3C_3463C(M2C_FIELD(temp_s0, u16 *, 0x2E), M2C_FIELD(temp_s0, u16 *, 0x2A), M2C_FIELD(temp_s0, u16 *, 0x2C), &sp54, &sp50, &sp4C);
        rot[0] = rot[1] = rot[2] = 0;
        pos[2] = sp54;
        pos[0] = sp50;
        pos[1] = sp4C;
        func_8001DB04_1E704(&rot[0], &pos[0], 0, 0, 0);
        M2C_FIELD(temp_s0, u16 *, 0x14) = (u16) (rot[2] + M2C_FIELD(temp_s0, u16 *, 0x14));
        M2C_FIELD(temp_s0, u16 *, 0x16) = (u16) (rot[0] + M2C_FIELD(temp_s0, u16 *, 0x16));
        M2C_FIELD(temp_s0, u16 *, 0x18) = (u16) (rot[1] + M2C_FIELD(temp_s0, u16 *, 0x18));
    }
    func_80011760_12360(arg0);
}
