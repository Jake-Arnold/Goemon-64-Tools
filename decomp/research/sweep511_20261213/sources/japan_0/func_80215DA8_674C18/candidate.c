typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800112EC_11EEC(s32);                   /* extern */
M2C_UNK func_80011494_12094(s32, f32, f32, f32); /* extern */
void *func_800124D0_130D0(s32, M2C_UNK);            /* extern */
extern void *func_80034A78_35678(void *, void *, int);
M2C_UNK func_80038808_39408(M2C_UNK);               /* extern */
M2C_UNK func_802123C0_671230(M2C_UNK);              /* extern */
s32 func_80214AC0_673930(s32, M2C_UNK);             /* extern */
s32 func_80214CCC_673B3C(s32);                      /* extern */
extern f32 D_8021C550_67B3C0;
extern M2C_UNK func_80214DA0_673C10;

void *func_80215DA8_674C18(void *parent, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    void *temp_v0;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v1;
    float scale;

    temp_v0 = func_80034A78_35678(parent, &func_80214DA0_673C10, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_s0 = (unsigned char *)temp_v0 + 0x5C;
    func_80011494_12094(temp_v0, arg1, arg2, arg3);
    M2C_FIELD(temp_s0, u16 *, 0x14) = 0x300;
    M2C_FIELD(temp_s0, f32 *, 0x58) = (f32)M2C_FIELD(temp_s0, u16 *, 0x14);
    func_800112EC_11EEC(temp_v0);
    func_802123C0_671230(0x3B6);
    M2C_FIELD(temp_s0, s32 *, 0x34) = func_80214CCC_673B3C(temp_v0);
    M2C_FIELD(temp_s0, s32 *, 0x38) = func_80214AC0_673930(temp_v0, 1);
    M2C_FIELD(temp_s0, f32 *, 0x40) = arg1;
    M2C_FIELD(temp_s0, f32 *, 0x44) = arg2;
    M2C_FIELD(temp_s0, f32 *, 0x48) = arg3;
    M2C_FIELD(temp_s0, f32 *, 0x4C) = arg4;
    M2C_FIELD(temp_s0, f32 *, 0x50) = (f32) ((f64) arg5 + 2.0);
    M2C_FIELD(temp_s0, f32 *, 0x54) = arg6;
    temp_v0_2 = func_800124D0_130D0(temp_v0, 0);
    scale = D_8021C550_67B3C0;
    M2C_FIELD(temp_s0, void **, 0x30) = temp_v0_2;
    temp_v1 = M2C_FIELD(temp_v0_2, void **, 0x1C);
    M2C_FIELD(temp_v1, f32 *, 0x24) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x20) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = scale;
    func_80038808_39408(0x133);
    func_80038808_39408(0x132);
    return temp_v0;
}
