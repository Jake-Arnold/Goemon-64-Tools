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
extern void *func_80034A48_35648(M2C_UNK *, M2C_UNK);
#define call_func_80034A48_35648 ((void *(*)(M2C_UNK *, M2C_UNK))func_80034A48_35648)
extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((void (*)())func_80034B44_35744)
extern u8 func_80038808_39408[];
#define call_func_80038808_39408 ((void (*)(M2C_UNK))func_80038808_39408)
extern u8 func_802014A0_5BD470[];
#define call_func_802014A0_5BD470 ((void (*)())func_802014A0_5BD470)
extern u8 func_802014D0_5BD4A0[];
#define call_func_802014D0_5BD4A0 ((void (*)())func_802014D0_5BD4A0)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void *(*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern M2C_UNK func_0800037C_71295C;
extern M2C_UNK func_080007F4_712DD4;
extern M2C_UNK func_08000BC8_7131A8;
extern M2C_UNK func_08002018_7145F8;

void func_080001BC_71279C(void *arg0, M2C_UNK arg1) {
    void *(*spawn)(M2C_UNK *, M2C_UNK);
    u32 *state = (u32 *)((u8 *)arg0 + 0xD0);
    s32 temp_v0_2;
    void *temp_v0;


    switch (M2C_FIELD(arg0, u32 *, 0xD0)) {
    case 0:
        call_func_80038808_39408(8);
        call_func_802014D0_5BD4A0();
        spawn = call_func_80034A48_35648; spawn(&func_0800037C_71295C, 0); temp_v0 = spawn(&func_08000BC8_7131A8, 0);
        M2C_FIELD(state, void **, 8) = temp_v0;
        M2C_FIELD(temp_v0, void **, 0xE4) = state;
        M2C_FIELD(state, s32 *, 4) = 0x5A;
        (*state)++;
        break;
    case 1:
        temp_v0_2 = M2C_FIELD(state, s32 *, 4);
        M2C_FIELD(state, s32 *, 4) = (s32) (temp_v0_2 - 1);
        if (temp_v0_2 == 0) {
            temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_080007F4_712DD4, 0);
            M2C_FIELD(state, void **, 0xC) = temp_v0;
            M2C_FIELD(temp_v0, void **, 0xD8) = state;
            (*state)++;
        }
        break;
    case 2:
        if (call_func_80023B54_24754(0xC) != 0) {
            call_func_80034A48_35648(&func_08002018_7145F8, 0);
            (*state)++;
        }
        break;
    case 3:
        if (call_func_80023B54_24754(0xB) != 0) {
            (*state)++;
        }
        break;
    case 4:
        (*state)++;
        break;
    case 5:
        if (call_func_80023B54_24754(0x11) != 0) {
            call_func_802014A0_5BD470();
            call_func_80034B44_35744();
        }
        break;
    }
}
