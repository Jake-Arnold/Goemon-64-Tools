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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
M2C_UNK func_80014218_14E18(void *);                /* extern */
void *func_8001B918_1C518(M2C_UNK *, void *, s32);  /* extern */
extern M2C_UNK D_8020D220_5C9130;

void func_801E8078_5A3F88(void *arg0, s32 *arg1) {
    s32 sp44[39];


    s32 var_a2;
    void *temp_s2;
    void *temp_v0;


    temp_s2 = M2C_FIELD(arg0, void **, 0x18);
    if (arg1 != NULL) {
        var_a2 = *arg1;
        if (var_a2 != 0) {
loop_3:
            temp_v0 = func_8001B918_1C518(sp44, temp_s2, var_a2);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 4);
                M2C_FIELD(temp_v0, u16 *, 0x3C) = 0x88U;
                func_80014218_14E18(temp_v0);

                M2C_FIELD(temp_v0, s32 *, 0x60) = (s32) ((arg1[2] + M2C_FIELD(temp_v0, s32 *, 0x40)) - 0x09000000u);
                arg1 += 3;
                M2C_FIELD(temp_v0, u16 *, 0x3C) = (u16) M2C_FIELD(temp_s2, u16 *, 0x3C);
                M2C_FIELD(temp_v0, s32 *, 0x40) = (s32) *(&D_8020D220_5C9130 + M2C_FIELD(arg0, u8 *, 0x90));
                var_a2 = *arg1;
                if (var_a2 != 0) {
                    goto loop_3;
                }
            }
        }
    }
}
