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
void *func_80012938_13538(s32, void *);             /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern M2C_UNK func_080093FC_6BC69C;

void func_0800934C_6BC5EC(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = ((void * (*)(s32, void *))func_80012938_13538)(M2C_FIELD(arg0, s32 *, 0xD0), arg0);
    M2C_FIELD(temp_v0, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x4A) = (s16) M2C_FIELD(arg0, u8 *, 0xDD);
    M2C_FIELD(temp_v0, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0, s16 *, 0x4E) = (s16) (0xF0 - M2C_FIELD(arg0, u8 *, 0xDD));
    M2C_FIELD(arg0, u8 *, 0xDD) -= 2;
    if (!M2C_FIELD(arg0, u8 *, 0xDD)) {
        temp_v0_2 = ((void * (*)(s32, void *))func_80012938_13538)(M2C_FIELD(arg0, s32 *, 0xD0), arg0);
        M2C_FIELD(temp_v0_2, s16 *, 0x48) = 0;
        M2C_FIELD(temp_v0_2, s16 *, 0x4A) = 0;
        M2C_FIELD(temp_v0_2, s16 *, 0x4C) = 0x140;
        M2C_FIELD(temp_v0_2, s16 *, 0x4E) = 0xF0;
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080093FC_6BC69C);
    }
}
