typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8021B04C_5D651C(void *);               /* extern */
M2C_UNK func_8021C744_5D7C14(void *);               /* extern */
extern M2C_UNK D_8015CC30_15D830;

void func_8021C654_5D7B24(void *arg0) {
    s32 temp_v0;
    s32 sp38;
    s32 var_s0;
    void *temp_s1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x60);
    temp_s1 = M2C_FIELD(arg0, void **, 0x18);
    *(s32 *)&sp38 = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_v0 | 0x02800100);
    M2C_FIELD(&D_8015CC30_15D830, s16 *, 0x136) = 1;
    var_s0 = 0;
    M2C_FIELD(arg0, f32 *, 0x7C) = -3.0f;
loop_1:
    func_8021C744_5D7C14(arg0);
    if (M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x134) & 1) {
        func_8021B04C_5D651C(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = *(s32 *)&sp38;
        return;
    }
    var_s0 += 1;
    M2C_FIELD(temp_s1, f32 *, 0xC) = (f32) ((f64) M2C_FIELD(temp_s1, f32 *, 0xC) + -3.0);
    if (var_s0 == 0x14) {
        M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x60) = *(s32 *)&sp38;
        return;
    }
    goto loop_1;
}
