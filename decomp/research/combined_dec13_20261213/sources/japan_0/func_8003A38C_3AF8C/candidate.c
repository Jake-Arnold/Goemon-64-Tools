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
M2C_UNK func_8003A4A8_3B0A8(void);               /* extern */
M2C_UNK func_8003A87C_3B47C(void);               /* extern */
M2C_UNK func_8003AA74_3B674(void);               /* extern */
M2C_UNK func_8003B15C_3BD5C(void);               /* extern */
M2C_UNK func_8003B5A8_3C1A8();                      /* extern */
M2C_UNK func_8003BA94_3C694();                      /* extern */
M2C_UNK func_8003C030_3CC30();                      /* extern */
M2C_UNK func_8003C1B0_3CDB0();                      /* extern */
extern void *D_80178E00_179A00;

void func_8003A38C_3AF8C(void) {



    M2C_FIELD(D_80178E00_179A00, u16 *, 0x1A) += M2C_FIELD(D_80178E00_179A00, u16 *, 0x18) >> 8;

    if ((s32) M2C_FIELD(D_80178E00_179A00, u16 *, 0x1A) >= 0x100) {
        M2C_FIELD(D_80178E00_179A00, u16 *, 0x1A) = (u16) (M2C_FIELD(D_80178E00_179A00, u16 *, 0x1A) & 0xFF);
        --M2C_FIELD(D_80178E00_179A00, u8 *, 0x21);
        if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x21) == 0) {
            func_8003A4A8_3B0A8();
            func_8003C1B0_3CDB0();
        } else {
            func_8003A87C_3B47C();
        }
        
        if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x1D) != 0) {
            func_8003B15C_3BD5C();
            
        }
        if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x47) != 0) {
            func_8003B5A8_3C1A8();
            
        }
        if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x5B) != 0) {
            func_8003BA94_3C694();

        }
    } else {
        func_8003AA74_3B674();

        
    }
    if (M2C_FIELD(D_80178E00_179A00, u8 *, 0x92) != 0) {
        func_8003C030_3CC30();
    }
}
