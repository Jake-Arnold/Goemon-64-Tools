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
extern void *D_801FC624_5B8534;

s32 func_801DD3C4_5992D4(u8 *arg0) {
    s32 temp_v0;
    u8 *temp_v0_2;

    temp_v0 = FIELD(arg0, u8 *, 0xCC);
    if (((((s32) temp_v0 >= 0) && ((s32) temp_v0 < 2)) || (temp_v0 == 0x42)) && ((temp_v0_2 = FIELD(arg0, u8 **, 0x38), (temp_v0_2 == 0)) || ((temp_v0_2 != 0) && (FIELD(temp_v0_2, u8 *, 0x4C) == 2))) && (FIELD(D_801FC624_5B8534, u8 *, 0xD2) == 0)) {
        if ((FIELD(arg0, u8 *, 0x60) == 1) && (FIELD(FIELD(arg0, u8 **, 0x5C), u16 *, 0x86) == 0xFFFF)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
