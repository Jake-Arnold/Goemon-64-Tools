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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_0800A854_6BDAF4;
#define func_0800A854_6BDAF4 ((void (*)(s8 *, s32))(u32)(u32)&func_0800A854_6BDAF4)
extern char func_80023E94_24A94;
#define func_80023E94_24A94 ((s32 (*)(M2C_UNK))(u32)(u32)&func_80023E94_24A94)
extern char func_8003521C_35E1C;
#define func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))(u32)(u32)&func_8003521C_35E1C)
extern char func_802171A8_5D2678;
#define func_802171A8_5D2678 ((s8 * (*)(s8 *, M2C_UNK *, M2C_UNK))(u32)(u32)&func_802171A8_5D2678)
extern char func_8021DF60_5D9430;
#define func_8021DF60_5D9430 ((M2C_UNK (*)(s8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32))(u32)(u32)&func_8021DF60_5D9430)
extern M2C_UNK func_080072E0_6BA580;
extern M2C_UNK func_8021183C_5CCD0C;

void func_080068FC_6B9B9C(s8 *arg0, s8 *arg1) {
    s8 *temp_v0;
    s8 *temp_t0;
    s8 *temp_v1;
    s8 *sp30;
    s32 phase;

    temp_t0 = M2C_FIELD(arg0, s8 **, 0xDC);
    sp30 = M2C_FIELD(temp_t0, s8 **, 0x18);
    func_0800A854_6BDAF4(arg0, 1);
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) M2C_FIELD(sp30, u16 *, 0x16);
    if (func_80023E94_24A94(6) != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
    }
    if (M2C_FIELD(temp_t0, s32 *, 0x68) & 1) {
        phase = (s32)M2C_FIELD(temp_t0,u8 *,0x8c) % 4;
        if (phase == 0) {
            func_8021DF60_5D9430(arg0, 0xFE, 0xFF, 0xFF, 0xFF);
        }
        if ((s32)M2C_FIELD(temp_t0,u8 *,0x8c) % 4 == 2) {
            func_8021DF60_5D9430(arg0, 0xFF, 0xFF, 0, 0);
        } else {
            func_8021DF60_5D9430(arg0, 0, 0, 0, 0);
        }
    } else {
        func_8021DF60_5D9430(arg0, 0, 0, 0, 0);
    }
    if (func_80023E94_24A94(1) != 0) {
        temp_v0 = func_802171A8_5D2678(arg0, &func_8021183C_5CCD0C, 8);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0x18);
            M2C_FIELD(temp_v1, f32 *, 0x24) = 2.0f;
            M2C_FIELD(temp_v1, f32 *, 0x20) = 2.0f;
            M2C_FIELD(temp_v1, f32 *, 0x1C) = 2.0f;
        }
        func_8003521C_35E1C(&func_080072E0_6BA580);
    }
}
