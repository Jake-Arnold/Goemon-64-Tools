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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

void func_080024BC_71D87C(void);
void func_80023D48_24948(M2C_UNK);
s32 func_80023D9C_2499C(M2C_UNK);
void func_80034E8C_35A8C(M2C_UNK *);
extern M2C_UNK func_080001DC_71B59C;
extern M2C_UNK func_080004E8_71B8A8;

void func_08000410_71B7D0(void *arg0, M2C_UNK arg1) {

    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(3) != 0) {
        ((void (*)(M2C_UNK))func_80023D48_24948)(3);
        func_080024BC_71D87C();
        ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080004E8_71B8A8);
        return;
    }
    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0x29) != 0) {
        func_080024BC_71D87C();
        ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080001DC_71B59C);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~0x4000);
        return;
    }
    ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080001DC_71B59C);
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~0x4000);
}
