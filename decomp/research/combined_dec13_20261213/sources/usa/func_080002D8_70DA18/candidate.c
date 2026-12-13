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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
s32 func_800240DC_24CDC(M2C_UNK);                   /* extern */
M2C_UNK func_8003521C_35E1C(void *);             /* extern */
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021A764_5D5C34(void *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80221A90_5DCF60();                     /* extern */
M2C_UNK func_80224CE0_5E01B0(void *, void *, void *, void *); /* extern */
extern void D_9001000(void);
extern M2C_UNK D_9002000;
extern M2C_UNK D_9003000;
extern M2C_UNK func_08000000_70D740;
extern M2C_UNK func_08000174_70D8B4;

void func_080002D8_70DA18(void *arg0, void *arg1) {

    M2C_FIELD(arg0, s16 *, 0x5E) = 0x2CC;
    ((M2C_UNK (*)(void))func_80221A90_5DCF60)();
    ((M2C_UNK (*)(void *, void *, void *, void *))func_80224CE0_5E01B0)(arg0, D_9001000, &D_9002000, &D_9003000);
    ((M2C_UNK (*)(void *, void *, M2C_UNK, M2C_UNK))func_8021A764_5D5C34)(arg0, D_9001000, 3, 1);
    ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 1, 0x3E800000, 1);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x10000000);
    M2C_FIELD(arg0, s8 *, 0x99) = 7;
    if (((s32 (*)(M2C_UNK))func_800240DC_24CDC)(1) != 0) {
        if (M2C_FIELD(arg0, u16 *, 0xD8) != 0) {
            M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) - 15.0f);
        } else {
            M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) + 15.0f);
        }
        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) + 20.0f);
        ((M2C_UNK (*)(void *))func_8003521C_35E1C)(&func_08000000_70D740);
        return;
    }
    ((M2C_UNK (*)(void *))func_8003521C_35E1C)(&func_08000174_70D8B4);
}
