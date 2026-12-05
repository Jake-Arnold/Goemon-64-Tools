typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
#define NULL ((void*)0)
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

u64 osGetTime();                                    /* extern */
M2C_UNK osSendMesg(s32, s32, M2C_UNK);      /* extern */
M2C_UNK osViBlack(M2C_UNK);                         /* extern */
M2C_UNK osViSwapBuffer(s32);                        /* extern */
extern s32 D_8005B66C_5C26C;

s32 func_80007400_8000(s32 arg0, u8 *arg1) {
    s32 temp_v0;
    s32 var_v0;
    u32 temp_t3;
    u32 temp_t5;
    u32 temp_t9;
    u32 temp_v1;
    u64 temp_ret;
    u8 *temp_a3;

    var_v0 = 0;
    if (!(M2C_FIELD(arg1, s32 *, 4) & 3)) {
M2C_FIELD(arg1,u64 *,0x60) += osGetTime() - M2C_FIELD(arg1,u64 *,0x58);
        osSendMesg(M2C_FIELD(arg1, s32 *, 0x50), M2C_FIELD(arg1, s32 *, 0x54), 1);
        if (M2C_FIELD(arg1, s32 *, 0x10) == 1) {
            temp_v0 = M2C_FIELD(arg1, s32 *, 8);
            if ((temp_v0 & 0x40) && (temp_v0 & 0x20)) {
                if (D_8005B66C_5C26C != 0) {
                    osViBlack(0);
                    D_8005B66C_5C26C = 0;
                }
                osViSwapBuffer(M2C_FIELD(arg1, s32 *, 0xC));
            }
        }
        return 2;
    }
    return 0;
}