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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
s32 func_8000DCD0_E8D0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_8000DD60_E960(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_80069230_69E30;

void func_8000EF38_FB38(void *arg0, u8 arg1) {
    volatile u32 reject_control = 1;


    void *temp_v1;
    void *temp_t0;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_t0 = M2C_FIELD(temp_v1, void **, 0);
    if (temp_v1 != NULL) {


        M2C_FIELD(temp_v1, s32 *, 0x30) = (s32) (func_8000DCD0_E8D0(arg0,&D_80069230_69E30, 0x20, 0x20, 0xFF, (s32) arg1) | 0x40000000);
        M2C_FIELD(temp_v1, s32 *, 0x30) |= 0x20000000;
    }
    if (temp_t0 != NULL) {

        M2C_FIELD(temp_t0, s32 *, 0x30) = (s32) (func_8000DD60_E960(arg0, &D_80069230_69E30, 0x60, 0x60, 0xFF, (s32) arg1) | 0x40000000 | 0x20000000);
    }
}
