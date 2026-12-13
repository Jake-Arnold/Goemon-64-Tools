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
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80023CF8_248F8(M2C_UNK);
s32 func_80023D9C_2499C(M2C_UNK);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
void func_80038808_39408(M2C_UNK);
M2C_UNK func_80200150_5BC120();
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08002250_6F9DE0;
extern M2C_UNK func_080052D8_6FCE68;

void func_080051B0_6FCD40(void *arg0, M2C_UNK arg1) {
    if (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xC6) != 0) {
        if ((((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xC7) != 0) && (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xC9) == 0)) {
            ((void (*)(M2C_UNK))func_80038808_39408)(0x15E);
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
            ((M2C_UNK (*)(M2C_UNK))func_80023CF8_248F8)(0xC9);
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_080052D8_6FCE68);
            return;
        }
        if ((((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xC7) != 0) && (((s32 (*)(M2C_UNK))func_80023D9C_2499C)(0xC9) != 0) && (M2C_FIELD(arg0, u16 *, 0xDA) != 0)) {
            M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) | 1);
            ((void (*)(M2C_UNK))func_80038808_39408)(0x15E);
            ((M2C_UNK (*)(void))func_80200150_5BC120)();
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
            ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08002250_6F9DE0);
        }
    }
}
