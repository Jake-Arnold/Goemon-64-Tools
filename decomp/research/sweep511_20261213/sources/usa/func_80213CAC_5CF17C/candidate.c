typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern void func_80216E1C_5D22EC(void *, int);
M2C_UNK func_80218DA8_5D4278(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021A310_5D57E0(void *);               /* extern */
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_80213D78_5CF248;

void func_80213CAC_5CF17C(void *arg0, void *arg1) {
    f32 scale;
    if (M2C_FIELD(arg0, u16 *, 0xD0) != 1) {
        call_func_8000F1E0_FDE0(0x259, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
    }
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x7E;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x4006E0;
    func_80216E1C_5D22EC(arg0, 7);
    scale = 0.1f;
    M2C_FIELD(arg1, f32 *, 0x24) = scale;
    M2C_FIELD(arg1, f32 *, 0x20) = scale;
    M2C_FIELD(arg1, f32 *, 0x1C) = scale;
    func_8021A310_5D57E0(arg0);
    func_80218DA8_5D4278(arg0, 0x14, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 6;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x3C;
    func_8003521C_35E1C(&func_80213D78_5CF248);
}
