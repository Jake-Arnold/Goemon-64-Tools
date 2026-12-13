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
void *func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_8021E024_5D95B4(M2C_UNK);                  /* extern */
M2C_UNK func_8021EB78_5DA108(void *, M2C_UNK);      /* extern */
extern M2C_UNK D_80162420_163020;
extern u8 D_801624C8_1630C8[];
extern M2C_UNK func_8021613C_5D16CC;
extern M2C_UNK func_802163EC_5D197C;

s32 func_08003A14_7090B4(void *arg0) {
    void *temp_v0;
    M2C_UNK *var_a1;

    if ((M2C_FIELD(&D_801624C8_1630C8, u16 *, 0xE8) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x80)) {
        if (((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0xA) >= 6) {
            var_a1 = &func_802163EC_5D197C;
        } else {
            var_a1 = &func_8021613C_5D16CC;
        }
        temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, var_a1, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x64) | 0x20000);
            ((M2C_UNK (*)(void *, M2C_UNK))func_8021EB78_5DA108)(temp_v0, 0x40000000);
            M2C_FIELD(temp_v0, f32 *, 0x80) = (f32) (-4.0 - ((f64) (f32) ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0xb) / 10.0));
        }
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        M2C_FIELD(&D_80162420_163020, u16 *, 0x184) = (u16) (M2C_FIELD(&D_80162420_163020, u16 *, 0x184) - 1);
        return 1;
    }
    return 0;
}
