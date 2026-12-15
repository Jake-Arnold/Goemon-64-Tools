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
s32 func_08005CFC_6C9EBC(void *, s32, f32);           /* extern */
void func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, s32, M2C_UNK); /* extern */
void func_80034E8C_35A8C(M2C_UNK *);             /* extern */
void func_80038808_39408(s32);    /* extern */
extern void *D_80201514_5BD4E4;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08005BC8_6C9D88;

void func_08005A14_6C9BD4(void *arg0, s32 arg1) {

    if (((M2C_FIELD(arg0, u8 *, 0xD4)) == 0) && (func_08005CFC_6C9EBC(arg0, (M2C_FIELD(arg0, u8 *, 0xD4)), 37.0f) != 0)) {
        M2C_FIELD(D_80201514_5BD4E4, s8 *, 0x63) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0x7FFFFFFF);
    }
    if (((M2C_FIELD(arg0, u8 *, 0xD4)) == 1) && (func_08005CFC_6C9EBC(arg0, (M2C_FIELD(arg0, u8 *, 0xD4)), 33.0f) != 0)) {
        M2C_FIELD(D_80201514_5BD4E4, s8 *, 0x63) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0x7FFFFFFF);
    }
    if (M2C_FIELD(arg0, u8 *, 0xD2) == 2) {
        if ((u16)M2C_FIELD(arg0, u16 *, 0x8A)--) return;
         {
            if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
                ((void (*)(s32))func_80038808_39408)(0x15C);
            }
            M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
            M2C_FIELD(arg0, u16 *, 0x8A) = (u16) M2C_FIELD(arg0, u8 *, 0xD1);
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFF7FFFFF);
            ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08005BC8_6C9D88);
        }
    } else if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        if (M2C_FIELD(arg0, u8 *, 0xD4) == 0) {
            ((void (*)(s32))func_80038808_39408)(0x15C);
        } else {
            ((void (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F1E0_FDE0)(0x2A0, &D_802119E0_5CD9B0, arg1, 0x44480000);
        }
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFF7FFEFF);
        M2C_FIELD(arg0, u16 *, 0x8A) = M2C_FIELD(arg0, u8 *, 0xD1);
        if (!M2C_FIELD(arg0, u16 *, 0x8A)) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 1U;
        }
        ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08005BC8_6C9D88);
    }
}
