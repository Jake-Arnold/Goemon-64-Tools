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
s32 func_08005CF4_6C5444(void *, s32, f32);           /* extern */
void func_8000F420_10020(M2C_UNK, M2C_UNK *, s32, M2C_UNK); /* extern */
void func_8003521C_35E1C(M2C_UNK *);             /* extern */
void func_80038B98_39798(s32);    /* extern */
extern void *D_801FC604_5B8514;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08005BC0_6C5310;

void func_08005A0C_6C515C(void *arg0, s32 arg1) {

    if (((M2C_FIELD(arg0, u8 *, 0xD4)) == 0) && (func_08005CF4_6C5444(arg0, (M2C_FIELD(arg0, u8 *, 0xD4)), 37.0f) != 0)) {
        M2C_FIELD(D_801FC604_5B8514, s8 *, 0x63) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0x7FFFFFFF);
    }
    if (((M2C_FIELD(arg0, u8 *, 0xD4)) == 1) && (func_08005CF4_6C5444(arg0, (M2C_FIELD(arg0, u8 *, 0xD4)), 33.0f) != 0)) {
        M2C_FIELD(D_801FC604_5B8514, s8 *, 0x63) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0x7FFFFFFF);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD2) == 2) {
        if ((u16)M2C_FIELD(arg0, u16 *, 0x8A)--) return;
         {
            if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
                ((void (*)(s32))func_80038B98_39798)(0x15C);
            }
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, u16 *, 0x8A) = (u16) M2C_FIELD(arg0, u8 *, 0xD1);
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFF7FFFFF);
            ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08005BC0_6C5310);
        }
    } else if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
            ((void (*)(s32))func_80038B98_39798)(0x15C);
        } else {
            ((void (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F420_10020)(0x2A1, &D_8020CBF0_5C8B00, arg1, 0x44480000);
        }
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFF7FFEFF);
        M2C_FIELD(arg0, u16 *, 0x8A) = M2C_FIELD(arg0, u8 *, 0xD1);
        if (!M2C_FIELD(arg0, u16 *, 0x8A)) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 1U;
        }
        ((void (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08005BC0_6C5310);
    }
}
