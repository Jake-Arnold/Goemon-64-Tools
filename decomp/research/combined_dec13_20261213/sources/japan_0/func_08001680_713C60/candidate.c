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

M2C_UNK func_08001B90_714170(void *, s32, M2C_UNK);
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_80023B54_24754[];
#define call_func_80023B54_24754 ((s32 (*)(M2C_UNK))func_80023B54_24754)
extern u8 func_80034C90_35890[];
#define call_func_80034C90_35890 ((void (*)(void))func_80034C90_35890)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((void (*)(void *, M2C_UNK))func_8021BB68_5D70F8)

void func_08001680_713C60(void *arg0, void *arg1) {
    u32 *state = (u32 *)((u8 *)arg0 + 0xD0);
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;

    switch (M2C_FIELD(arg0, u32 *, 0xD0)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x60) = 0x220;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x24E;
        M2C_FIELD(arg0, s16 *, 0x28) = 0x35;
        M2C_FIELD(arg0, s32 *, 0x2C) = call_func_80013D54_14954(0x35);
        call_func_8021BB68_5D70F8(arg0, 1);
        M2C_FIELD(arg1, f32 *, 0x10) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x24) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x20) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x1C) = 1.0f;
        (*state)++;
        return;
    case 1:
        if (call_func_80023B54_24754(9) != 0) {
            (*state)++;
            return;
        }
    default:
        return;
    case 2:
        temp_a1 = M2C_FIELD(state, s32 *, 8);
        M2C_FIELD(state, s32 *, 8) = (s32) (temp_a1 + 1);
        func_08001B90_714170(arg0, temp_a1, 2);
        if (call_func_80023B54_24754(0xA) != 0) {
            (*state)++;
            return;
        }
        break;
    case 3:
        temp_a1_2 = M2C_FIELD(state, s32 *, 8);
        M2C_FIELD(state, s32 *, 8) = (s32) (temp_a1_2 + 1);
        func_08001B90_714170(arg0, temp_a1_2, 2);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        call_func_8021B3BC_5D694C(arg0, 0, 0x3D4CCCCD, 1);
        (*state)++;
        return;
    case 4:
        temp_a1_3 = M2C_FIELD(state, s32 *, 8);
        M2C_FIELD(state, s32 *, 8) = (s32) (temp_a1_3 + 1);
        func_08001B90_714170(arg0, temp_a1_3, 2);
        if (call_func_80023B54_24754(0xB) != 0) {
            (*state)++;
            return;
        }
        break;
    case 5:
        call_func_80034C90_35890();
        break;
    }
}
