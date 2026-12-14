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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021664C_5D1B1C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern f32 D_08007C60_6FB140;
extern f32 D_08007C64_6FB144;
extern M2C_UNK func_08003BEC_6F70CC;
extern M2C_UNK func_08003C90_6F7170;
extern M2C_UNK func_08003CC8_6F71A8;
extern M2C_UNK func_08003DC8_6F72A8;
extern M2C_UNK func_08003F54_6F7434;

void func_08003A14_6F6EF4(void *arg0, void *arg1) {
    u32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg1, f32 *, 0x20) = (f32) D_08007C60_6FB140;
    M2C_FIELD(arg1, f32 *, 0x24) = (f32) D_08007C64_6FB144;
    temp_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    if (temp_v0 == 1) {
        call_func_8021664C_5D1B1C(arg0, 3, 0x3DCCCCCD, 0);
        call_func_8003521C_35E1C(&func_08003C90_6F7170);
        return;
    }
    if (temp_v0 == 2) {
        call_func_8021664C_5D1B1C(arg0, 3, 0x3DCCCCCD, 0);
        call_func_8003521C_35E1C(&func_08003CC8_6F71A8);
        return;
    }
    if (temp_v0 == 3) {
        if (call_func_800240DC_24CDC(0xA4) != 0) {
            call_func_8021664C_5D1B1C(arg0, 3, 0x3DCCCCCD, 0);
            call_func_8003521C_35E1C(&func_08003F54_6F7434);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000000);
        call_func_8021664C_5D1B1C(arg0, 2, 0x3DCCCCCD, 0);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x01000000);
        call_func_8003521C_35E1C(&func_08003DC8_6F72A8);
        return;
    }
    call_func_8021664C_5D1B1C(arg0, 3, 0x3DCCCCCD, 0);
    call_func_8003521C_35E1C(&func_08003BEC_6F70CC);
}
