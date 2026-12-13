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

extern u8 func_80023AB0_246B0[];
#define call_func_80023AB0_246B0 ((void (*)(M2C_UNK))func_80023AB0_246B0)
extern u8 func_80023B54_24754[];
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023B54_24754)
extern u8 func_80034C90_35890[];
#define call_func_80034C90_35890 ((void (*)())func_80034C90_35890)
extern u8 func_8021EF9C_5DA52C[];
#define call_func_8021EF9C_5DA52C ((void (*)(void *))func_8021EF9C_5DA52C)
extern u8 func_802206F8_5DBC88[];
#define call_func_802206F8_5DBC88 ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32))func_802206F8_5DBC88)
extern u8 func_8022B5B0_5E6B40[];
#define call_func_8022B5B0_5E6B40 ((void (*)(void *, M2C_UNK))func_8022B5B0_5E6B40)
extern u8 func_8022B618_5E6BA8[];
#define call_func_8022B618_5E6BA8 ((s32 (*)(void *))func_8022B618_5E6BA8)
extern f32 D_080024E0_714AC0;
extern f32 D_080024E4_714AC4;
extern f32 D_080024E8_714AC8;

void func_080009DC_712FBC(void *arg0, void *arg1) {
    u32 *state = (u32 *)((u8 *)arg0 + 0xD0);

    switch (M2C_FIELD(arg0, u32 *, 0xd4)) {
    case 0:
        call_func_80023AB0_246B0(3);
        call_func_8022B5B0_5E6B40(arg0, 0x42);
        (*state)++;
        return;
    case 1:
        if (call_func_8022B618_5E6BA8(arg0) == 1) {
            (*state)++;
            return;
        }
    default:
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x60) = 0x10000661;
        if (call_func_802206F8_5DBC88(arg0, 0x43EF0000, 0x42D20000, 0x43960000, D_080024E0_714AC0) == 0) {
            call_func_8021EF9C_5DA52C(arg0);
            (*state)++;
            return;
        }
        break;
    case 3:
        if (call_func_80023B54_24754(5) != 0) {
            (*state)++;
            return;
        }
        break;
    case 4:
        if (call_func_802206F8_5DBC88(arg0, 0x43EF0000, 0x42D20000, 0x44248000, D_080024E4_714AC4) == 0) {
            M2C_FIELD(arg1, s16 *, 0x16) = 0xAF;
            (*state)++;
            return;
        }
        break;
    case 5:
        if (call_func_802206F8_5DBC88(arg0, 0x440EC000, 0x42D20000, 0x44308000, D_080024E8_714AC8) == 0) {
            call_func_80023AB0_246B0(6);
            (*state)++;
            return;
        }
        break;
    case 6:
        call_func_80034C90_35890();
        break;
    }
}
