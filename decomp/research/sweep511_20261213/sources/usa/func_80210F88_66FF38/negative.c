typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_80011760_12360(s32);                   /* extern */
M2C_UNK func_80011908_12508(s32, f32, f32, f32); /* extern */
void *func_80012940_13540(s32, M2C_UNK);            /* extern */
extern void *func_80034E08_35A08(void *, void *, int);
M2C_UNK func_80038B98_39798(M2C_UNK);               /* extern */
M2C_UNK func_8020D5D0_66C580(M2C_UNK);              /* extern */
s32 func_8020FCA0_66EC50(s32, M2C_UNK);             /* extern */
s32 func_8020FEAC_66EE5C(s32);                      /* extern */
extern f32 D_802177B0_676760;
extern M2C_UNK func_8020FF80_66EF30;

void *func_80210F88_66FF38(void *parent, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    void *temp_v0;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v1;
    float scale;

    temp_v0 = func_80034E08_35A08(parent, &func_8020FF80_66EF30, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s0 = (unsigned char *)temp_v0 + 0x5C;
    func_80011908_12508(temp_v0, arg1, arg2, arg3);
    M2C_FIELD(temp_s0, u16 *, 0x14) = 0x2ff;
    M2C_FIELD(temp_s0, f32 *, 0x58) = (f32)M2C_FIELD(temp_s0, u16 *, 0x14);
    func_80011760_12360(temp_v0);
    func_8020D5D0_66C580(0x3B6);
    M2C_FIELD(temp_s0, s32 *, 0x34) = func_8020FEAC_66EE5C(temp_v0);
    M2C_FIELD(temp_s0, s32 *, 0x38) = func_8020FCA0_66EC50(temp_v0, 1);
    M2C_FIELD(temp_s0, f32 *, 0x40) = arg1;
    M2C_FIELD(temp_s0, f32 *, 0x44) = arg2;
    M2C_FIELD(temp_s0, f32 *, 0x48) = arg3;
    M2C_FIELD(temp_s0, f32 *, 0x4C) = arg4;
    M2C_FIELD(temp_s0, f32 *, 0x50) = (f32) ((f64) arg5 + 2.0);
    M2C_FIELD(temp_s0, f32 *, 0x54) = arg6;
    temp_v0_2 = func_80012940_13540(temp_v0, 0);
    scale = D_802177B0_676760;
    M2C_FIELD(temp_s0, void **, 0x30) = temp_v0_2;
    temp_v1 = M2C_FIELD(temp_v0_2, void **, 0x1C);
    M2C_FIELD(temp_v1, f32 *, 0x24) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x20) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = scale;
    func_80038B98_39798(0x133);
    func_80038B98_39798(0x132);
    return temp_v0;
}
