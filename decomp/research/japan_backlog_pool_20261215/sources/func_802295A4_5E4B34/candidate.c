typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern u8 *D_8023B678_5F6C08[];

void func_802295A4_5E4B34(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    s32 row;
    u32 var_t0;
    u8 *temp_a1;
    s32 temp_v0, temp_v1;
    u16 index = FIELD(arg0, u16 *, 0x5E);

    if (*arg1 != 0 && --*arg3 == 0) {
        ++*arg2;
        row = *arg1 - 1;
        var_t0 = FIELD(*arg2 * 8 + FIELD(D_8023B678_5F6C08[index - 1], u8 ***, 8)[row], u8 *, 4);
        if (var_t0 == 0 && !(FIELD(arg0, s32 *, 0x60) & 4)) {
            *arg1 = 0;
            return;
        }
        if (var_t0 == 0 || var_t0 == 0xFF) {
            *arg2 = 0;
            var_t0 = FIELD(*arg2 * 8 + FIELD(D_8023B678_5F6C08[index - 1], u8 ***, 8)[row], u8 *, 4);
        }
        *arg3 = (u8)((f64)((f32)(u8)FIELD(arg0, u8 *, 0xAB) * (f32)var_t0) / 10.0);
        if (*arg3 == 0) {
            *arg3 = 1;
        }
        temp_v0 = FIELD(arg0, s32 *, 0x60);
        temp_v1 = FIELD(*arg2 * 8 + FIELD(D_8023B678_5F6C08[index - 1], u8 ***, 8)[row], s32 *, 0);
        temp_a1 = FIELD(arg0, u8 **, 0x18);
        if ((temp_v0 & 0x18) == 0x18) {
            FIELD((temp_a1 + (arg4 * 8)), s32 *, 0x38) = (s32) (FIELD(temp_a1, s32 *, 0x48) + temp_v1 + 0xF6000000);
            return;
        }
        if (temp_v0 & 8) {
            FIELD((temp_a1 + (arg4 * 8)), s32 *, 0x38) = (s32) (FIELD(temp_a1, s32 *, 0x48) + temp_v1 + 0xF6000000);
            return;
        }
        if (temp_v0 & 0x10) {
            FIELD((temp_a1 + (arg4 * 8)), s32 *, 0x38) = (s32) (FIELD(temp_a1, s32 *, 0x40) + temp_v1 + 0xF7000000);
            return;
        }
        FIELD((temp_a1 + (arg4 * 8)), s32 *, 0x38) = (s32) (FIELD(temp_a1, s32 *, 0x38) + temp_v1 + 0xF8000000);
    }
}
