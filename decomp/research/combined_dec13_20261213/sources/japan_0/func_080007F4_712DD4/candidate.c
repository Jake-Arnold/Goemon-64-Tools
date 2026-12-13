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

extern u8 func_80023B54_24754[];
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023B54_24754)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((int (*)(M2C_UNK))func_80038808_39408)
extern u8 func_8003CF80_3DB80[];
#define call_func_8003CF80_3DB80 ((int (*)(M2C_UNK))func_8003CF80_3DB80)
extern u8 func_8003EE44_3FA44[];
#define call_func_8003EE44_3FA44 ((s32 (*)())func_8003EE44_3FA44)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((int (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((int (*)(void *, M2C_UNK, M2C_UNK))func_8021EBE0_5DA170)
extern u8 func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((int (*)(void *))func_802213C4_5DC954)
extern u8 func_80226494_5E1A24[];
#define call_func_80226494_5E1A24 ((int (*)(void *, M2C_UNK, M2C_UNK *))func_80226494_5E1A24)
extern u8 func_8022B5B0_5E6B40[];
#define call_func_8022B5B0_5E6B40 ((int (*)(void *, M2C_UNK))func_8022B5B0_5E6B40)
extern u8 func_8022B618_5E6BA8[];
#define call_func_8022B618_5E6BA8 ((s32 (*)(void *))func_8022B618_5E6BA8)
extern M2C_UNK func_080009DC_712FBC;

void func_080007F4_712DD4(void *arg0, void *arg1) {
    u32 *state = (u32 *)((u8 *)arg0 + 0xD0);

    switch (M2C_FIELD(arg0, u32 *, 0xD0)) {
    case 0:
        (*state)++;
        return;
    case 1:
        call_func_80038808_39408(0x3E);
        call_func_8003CF80_3DB80(0x2EE);
        (*state)++;
        return;
    case 2:
        if (call_func_80023B54_24754(2) != 0) {
            call_func_8003CF80_3DB80(0x2EF);
            M2C_FIELD(arg0, s16 *, 0x5E) = 0x31B;
            M2C_FIELD(arg0, s32 *, 0x60) = 0x12800761;
            call_func_8021B3BC_5D694C(arg0, 3, 0x3F000000, 1);
            M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
            M2C_FIELD(arg1, f32 *, 8) = 0.0f;
            M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
            call_func_802213C4_5DC954(arg0);
            call_func_8021EBE0_5DA170(arg0, 5, 0);
            call_func_8022B5B0_5E6B40(arg0, 0x41);
            (*state)++;
            return;
        }
    default:
        return;
    case 3:
        if (call_func_8022B618_5E6BA8(arg0) == 1) {
            (*state)++;
            return;
        }
        break;
    case 4:
        if (call_func_8003EE44_3FA44() == 0) {
            (*state)++;
            return;
        }
        break;
    case 5:
        call_func_8021B3BC_5D694C(arg0, 3, 0x3EAAAAAB, 1);
        call_func_80226494_5E1A24(arg0, 0x2F1, &func_080009DC_712FBC);
        M2C_FIELD(arg0, u32 *, 0xD0) = 0U;
        break;
    }
}
