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
typedef struct {u8 a[6];s16 kind;u8 b[4];f32 rate;u8 c[10];s16 status;} State;
extern State D_801CFB20_66C250;

void func_801CDFCC_66A6FC(s32 arg0, void *arg1) {

    M2C_FIELD(arg1, s8 *, 5) = 7;
    if (D_801CFB20_66C250.kind == 2) {
        D_801CFB20_66C250.rate = 8.0f;
    }
    if (((D_801CFB20_66C250.kind == 0) || (D_801CFB20_66C250.kind == 2)) && (D_801CFB20_66C250.status != 2) && (D_801CFB20_66C250.status != 3)) {
        M2C_FIELD(arg1, u16 *, 0x16) = (D_801CFB20_66C250.rate + M2C_FIELD(arg1, u16 *, 0x16));
    }
}
