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
#define NULL ((s8 *)0)

extern char func_80034E8C_35A8C;
#define func_80034E8C_35A8C ((void (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_80038808_39408;
#define func_80038808_39408 ((void (*)(M2C_UNK))&func_80038808_39408)
extern char func_80200150_5BC120;
#define func_80200150_5BC120 ((M2C_UNK (*)())&func_80200150_5BC120)
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08002250_6F9DE0;

void func_0800218C_6F9D1C(s8 *arg0, M2C_UNK arg1) {

    if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
        func_80200150_5BC120();
        M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) = (s32) (M2C_FIELD(&D_80162420_163020, s32 *, 0xD4) | 1);
        if ((M2C_FIELD(arg0, u8 *, 0xD0) == 0) || (M2C_FIELD(arg0, u8 *, 0xD0) == 9) || (M2C_FIELD(arg0, u8 *, 0xD0) == 0xB)) {
            func_80038808_39408(0x225);
        } else {
            func_80038808_39408(0x15E);
        }
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
        func_80034E8C_35A8C(&func_08002250_6F9DE0);
    }
}
