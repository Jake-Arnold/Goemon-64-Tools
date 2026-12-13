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
M2C_UNK func_8003A838_3B438(void);               /* extern */
M2C_UNK func_8003AC0C_3B80C(void);               /* extern */
M2C_UNK func_8003AE04_3BA04(void);               /* extern */
M2C_UNK func_8003B4EC_3C0EC(void);               /* extern */
M2C_UNK func_8003B938_3C538();                      /* extern */
M2C_UNK func_8003BE24_3CA24();                      /* extern */
M2C_UNK func_8003C3C0_3CFC0();                      /* extern */
M2C_UNK func_8003C540_3D140();                      /* extern */
extern void *D_801C1728_1C2328;

void func_8003A71C_3B31C(void) {



    M2C_FIELD(D_801C1728_1C2328, u16 *, 0x1A) += M2C_FIELD(D_801C1728_1C2328, u16 *, 0x18) >> 7;

    if ((s32) M2C_FIELD(D_801C1728_1C2328, u16 *, 0x1A) >= 0x100) {
        M2C_FIELD(D_801C1728_1C2328, u16 *, 0x1A) = (u16) (M2C_FIELD(D_801C1728_1C2328, u16 *, 0x1A) & 0xFF);
        --M2C_FIELD(D_801C1728_1C2328, u8 *, 0x21);
        if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x21) == 0) {
            func_8003A838_3B438();
            func_8003C540_3D140();
        } else {
            func_8003AC0C_3B80C();
        }
        
        if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x1D) != 0) {
            func_8003B4EC_3C0EC();
            
        }
        if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x47) != 0) {
            func_8003B938_3C538();
            
        }
        if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x5B) != 0) {
            func_8003BE24_3CA24();

        }
    } else {
        func_8003AE04_3BA04();

        
    }
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x92) != 0) {
        func_8003C3C0_3CFC0();
    }
}
