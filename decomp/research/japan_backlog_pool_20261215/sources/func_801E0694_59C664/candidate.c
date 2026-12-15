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
s32 func_801E1CBC_59DC8C(u8 *, s32, u8);

void func_801E0694_59C664(u8 *arg0, u8 arg1, u8 *arg2, u8 *arg3, u8 arg4, u8 *arg5, u8 arg6) {
    s32 temp_a3;
    s32 temp_t8;
    s32 next;
    u8 *temp_v0;

    temp_v0 = FIELD(arg0, u8 **, 0x18);

    if ((f64) FIELD(temp_v0, f32 *, 0x28) == 0.0) {
        *arg2 = 0;
        *arg3 = 0;
        arg1 = FIELD(((*arg2 * 8) + arg5 + (arg4 * 8)), u8 *, 4);
    }
    temp_a3 = *arg3 + arg1;
    if (((f32) temp_a3 <= FIELD(temp_v0, f32 *, 0x28)) || (FIELD(temp_v0, f32 *, 0x28) < (FIELD(arg0, f32 *, 0xD0) + FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 0x1C))) || (FIELD(temp_v0, f32 *, 0x28) == 0.0f)) {

        temp_t8 = arg4 * 8;
        if (FIELD(temp_v0, f32 *, 0x28) != 0.0f) {

            if (temp_a3 != 0) {
                ++*arg2;
            }
        }
        next = *(s32 *)((*arg2 * 8) + arg5 + temp_t8);
        if (next != 0) {
            if (next == 0xFF) {
                *arg2 = 0;
                *arg3 = 0;
                next = *(s32 *)((*arg2 * 8) + arg5 + temp_t8);
            }
            func_801E1CBC_59DC8C(arg0, next, arg6);
        }
    }
}
