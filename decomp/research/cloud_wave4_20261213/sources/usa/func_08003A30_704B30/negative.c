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
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_802192B4_5D4784(M2C_UNK);                  /* extern */
M2C_UNK func_80219E08_5D52D8(void *, M2C_UNK);      /* extern */
extern M2C_UNK D_8015CC30_15D830;
extern u16 D_8015CDC0;
extern M2C_UNK func_802112EC_5CC7BC;
extern M2C_UNK func_8021159C_5CCA6C;

s32 func_08003A30_704B30(void *arg0) {
    void *temp_v0;
    M2C_UNK *var_a1;

    if ((D_8015CDC0 != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x80)) {
        if (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0xA) >= 6) {
            var_a1 = &func_8021159C_5CCA6C;
        } else {
            var_a1 = &func_802112EC_5CC7BC;
        }
        temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, var_a1, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x64) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x64) | 0x20000);
            ((M2C_UNK (*)(void *, M2C_UNK))func_80219E08_5D52D8)(temp_v0, 0x40000000);
            M2C_FIELD(temp_v0, f32 *, 0x80) = (f32) (-4.0 - ((f64) (f32) ((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0xA) / 10.0));
        }
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x186) = (u16) (M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x184) - 1);
        return 1;
    }
    return 0;
}
