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
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
M2C_UNK func_8003A998_3B598();                      /* extern */
M2C_UNK func_8003AB20_3B720();                      /* extern */
M2C_UNK func_8003AC20_3B820();                      /* extern */
M2C_UNK func_8003AF74_3BB74();                      /* extern */
M2C_UNK func_8003AFB8_3BBB8();                      /* extern */
M2C_UNK func_8003B004_3BC04();                      /* extern */
M2C_UNK func_8003BD78_3C978();                      /* extern */
M2C_UNK func_8003C290_3CE90();                      /* extern */
extern void *D_80178E00_179A00;

void func_8003A87C_3B47C(void) {
    u8 temp_v1;



    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x7E) != 0) {
        func_8003C290_3CE90();
    }
    if (M2C_FIELD(D_80178E00_179A00, u16 *, 0x9A) != 0) {
        func_8003BD78_3C978();
    }
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 6) & 2) {
        func_8003AB20_3B720();
    }
    if ((M2C_FIELD(D_80178E00_179A00, u8 *, 0x22) != 0) && (M2C_FIELD(D_80178E00_179A00, u8 *, 0x21) == 1)) {
        func_8003AFB8_3BBB8();
        return;
    }
    temp_v1 = M2C_FIELD(D_80178E00_179A00, u8 *, 0x24);
    if (temp_v1 != 0) {
        M2C_FIELD(D_80178E00_179A00, u8 *, 0x24) = (u8) (temp_v1 - 1);
        if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x24) == 0) {
            func_8003AF74_3BB74();
            return;
        }
    }
    if (M2C_FIELD(D_80178E00_179A00, u16 *, 0x4C) != 0) {
        func_8003B004_3BC04();
    }
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 6) & 1) {
        func_8003AC20_3B820();
        return;
    }
    func_8003A998_3B598();
}
