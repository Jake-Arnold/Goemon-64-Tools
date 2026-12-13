typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern void func_8021BB8C_5D711C(void *, int);
M2C_UNK func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021F080_5DA610(void *);               /* extern */
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_80218B10_5D40A0;

void func_80218A44_5D3FD4(void *arg0, void *arg1) {
    f32 scale;
    if (M2C_FIELD(arg0, u16 *, 0xD0) != 1) {
        call_func_8000F1E0_FDE0(0x259, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7d;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    func_8021BB8C_5D711C(arg0, 7);
    scale = 0.1f;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    func_8021F080_5DA610(arg0);
    func_8021DB18_5D90A8(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    func_80034E8C_35A8C(&func_80218B10_5D40A0);
}
