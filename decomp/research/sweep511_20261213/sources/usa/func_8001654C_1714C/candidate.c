typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 D_8007B70C_7C30C[];

u32 func_8001654C_1714C(u8 *s) {
    s32 i, j;
    u32 value = 0;
    u8 *alphabet = D_8007B70C_7C30C;
    for (i = 0; i < 4; i++, s++) {
        for (j = 0; j < 16; j++) {
            if (*s == alphabet[j]) goto found;
        }
        return 0x80000000U;
    found:
        value += j << ((3 - i) * 4);
    }
    return value;
}
