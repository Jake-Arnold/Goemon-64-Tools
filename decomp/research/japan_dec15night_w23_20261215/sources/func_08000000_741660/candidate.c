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
s32 func_80013D54_14954(M2C_UNK);                   /* extern */
M2C_UNK func_80034E8C_35A8C(void *);             /* extern */
void *func_8021BF18_5D74A8(void *, void *, M2C_UNK); /* extern */
M2C_UNK func_8021DFEC_5D957C(void *);               /* extern */
extern void func_080000DC_74173C(void *, void *);
extern void func_080001D0_741830(void *, void *);

void func_08000000_741660(void *arg0, M2C_UNK arg1) {
    s32 var_s1;
    void *temp_v0;

    for (var_s1 = 0; var_s1 < 3; var_s1++) {
        temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_8021BF18_5D74A8)(arg0, func_080001D0_741830, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x50;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x50);
        }
    }
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)(arg0);
    ((M2C_UNK (*)(void *))func_80034E8C_35A8C)(func_080000DC_74173C);
}
