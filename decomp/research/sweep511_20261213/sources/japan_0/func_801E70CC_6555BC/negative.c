typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

void *func_80034A78_35678(s32, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK func_801E6910_654E00;

void *func_801E70CC_6555BC(void *arg0, void *arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12) {
    void *temp_v1;

    if (!(arg1 == NULL)) {
        temp_v1 = M2C_FIELD(arg0, void **, 0xEC);
        arg1 = func_80034A78_35678(M2C_FIELD(temp_v1, s32 *, 0xD4), &func_801E6910_654E00, 0);
        if (arg1 != NULL) {
            M2C_FIELD(arg1, void **, 0x6C) = arg0;
            M2C_FIELD(arg1, void **, 0xEC) = temp_v1;
        }
    }
    if (arg1 != NULL) {
        M2C_FIELD(arg1, s8 *, 0x6A) = 0;
        M2C_FIELD(arg1, u8 *, 0x6B) = arg2;
        M2C_FIELD(arg1, u8 *, 0x70) = arg3;
        M2C_FIELD(arg1, u8 *, 0x71) = arg4;
        M2C_FIELD(arg1, u8 *, 0x72) = arg5;
        M2C_FIELD(arg1, u8 *, 0x73) = arg6;
        M2C_FIELD(arg1, f32 *, 0x78) = arg7;
        M2C_FIELD(arg1, f32 *, 0x7C) = arg8;
        M2C_FIELD(arg1, f32 *, 0x80) = arg9;
        M2C_FIELD(arg1, f32 *, 0x84) = arg10;
        M2C_FIELD(arg1, f32 *, 0x88) = arg11;
        M2C_FIELD(arg1, f32 *, 0x8C) = arg12;
    }
    return arg1;
}
