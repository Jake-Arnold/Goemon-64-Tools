/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

M2C_UNK func_8003BCFC_3C8FC(void);          /* extern */
extern void *D_801C1728_1C2328;

void func_8003BE24_3CA24(void) {
    u16 temp_a1;
    s32 var_v1;

    M2C_FIELD(D_801C1728_1C2328, u8 *, 6) = (u8) (M2C_FIELD(D_801C1728_1C2328, u8 *, 6) | 1);
    temp_a1 = M2C_FIELD(D_801C1728_1C2328, u16 *, 0x58) & 0x8000;
    M2C_FIELD(D_801C1728_1C2328, u8 *, 0x5B) = (u8) (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x5B) - 1);
    if (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x5B) != 0) {
        var_v1 = M2C_FIELD(D_801C1728_1C2328, u16 *, 0x58) & 0x7fff;
        var_v1 += M2C_FIELD(D_801C1728_1C2328, s16 *, 0x5c);
        if (var_v1 < 0) {
            var_v1 = 0x1;
        } else if (var_v1 >= 0x8000) {
            var_v1 = 0x7F00;
        }
        M2C_FIELD(D_801C1728_1C2328, u16 *, 0x58) = (u16) var_v1;
    } else {
        M2C_FIELD(D_801C1728_1C2328, u16 *, 0x58) = (u16) (M2C_FIELD(D_801C1728_1C2328, u8 *, 0x5A) << 8);
    }
    M2C_FIELD(D_801C1728_1C2328, u16 *, 0x58) = (u16) (M2C_FIELD(D_801C1728_1C2328, u16 *, 0x58) | temp_a1);
    func_8003BCFC_3C8FC();
}
