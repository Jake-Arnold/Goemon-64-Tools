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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
extern u8 D_801FC91C_5B882C[];
extern u16 D_8020D1D6_5C90E6;
extern void func_801D6444_592354(void);

void func_801D4828_590738(u8 *arg0, u8 arg1) {
    u8 *temp_a2;

    if (arg1 == 0x16) {
        arg1 = 0;
    }

    if (arg1 != FIELD(arg0, u8 *, 0xD1)) {
        FIELD(arg0, u8 *, 0xE8) = 0xFF;
        temp_a2 = ((u32)arg1 * 0x28) + D_801FC91C_5B882C;
        FIELD(arg0, u16 *, 0xA8) = (u16) FIELD(temp_a2, u16 *, 4);
        FIELD(arg0, s8 *, 0x71) = 1;
        if (FIELD(arg0, u8 *, 0xD1) != 0x11) {
            FIELD(arg0, u8 *, 0x70) = (u8) FIELD(temp_a2, u8 *, 6);
        } else {
            FIELD(arg0, u8 *, 0x70) = 0U;
        }
        if (arg1 != 0x11) {
            FIELD(arg0, s16 *, 0xB2) = 0x100;
        }
        FIELD(arg0, u16 *, 0xCC) = (u16) FIELD(temp_a2, u16 *, 0x24);
        FIELD(arg0, s32 *, 0xC) = FIELD(temp_a2, s32 *, 0x20);
        FIELD(arg0, u8 *, 0xAA) = FIELD(arg0, u8 *, 0xAB) = 0;

        if ((s32)&func_801D6444_592354 == FIELD(arg0, s32 *, 0xC)) {
            FIELD(arg0, u16 *, 0x6A) = (u16) D_8020D1D6_5C90E6;
        }
    }
    FIELD(arg0, u8 *, 0x98) = arg1;
    FIELD(arg0, u8 *, 0xD1) = arg1;
}
