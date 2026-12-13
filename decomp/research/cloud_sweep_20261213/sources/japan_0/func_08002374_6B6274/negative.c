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
#define M2C_UNALIGNED32(expr) (expr)
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

void func_080025F8_6B64F8(s32, s32, f32, s32);
void func_08002630_6B6530(void *, s32, s32);
void func_80012030_12C30(s32, M2C_UNK);
void func_80012490_13090(s32, s32);
s32 func_80023B54_24754(M2C_UNK);
void func_80034E8C_35A8C(M2C_UNK *);
extern void *D_80201514_5BD4E4;
extern void *D_8020151C_5BD4EC;
extern M2C_UNK func_08002458_6B6358;
extern M2C_UNK func_08002838_6B6738;

void func_08002374_6B6274(void *arg0, M2C_UNK arg1) {

    void *temp_v1;

    if (D_80201514_5BD4E4 != NULL) {
        temp_v1 = (s8 *) arg0 + 0xD0;
        if (M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xE0) != 0) {
            func_08002630_6B6530(arg0, M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xE0), M2C_FIELD(temp_v1, s32 *, 0));
            ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002458_6B6358);
        } else {
            ((void (*)(s32, M2C_UNK))func_80012030_12C30)(M2C_FIELD(temp_v1, s32 *, 0), 0x41710000);
            func_080025F8_6B64F8(M2C_FIELD(temp_v1, s32 *, 0), M2C_FIELD(D_8020151C_5BD4EC, s32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC) + M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC), M2C_FIELD(D_8020151C_5BD4EC, s32 *, 0x10));
            ((void (*)(s32, s32))func_80012490_13090)(M2C_FIELD(temp_v1, s32 *, 0), M2C_FIELD(temp_v1, s32 *, 8));
        }
        if (((s32 (*)(M2C_UNK))func_80023B54_24754)(0) != 0) {
            ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002838_6B6738);
        }
    }
}
