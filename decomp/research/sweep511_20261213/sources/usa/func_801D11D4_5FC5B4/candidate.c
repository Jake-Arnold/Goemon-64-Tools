typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern M2C_UNK D_8020ABD0_635FB0;
extern f32 D_8020D234_638614;
extern unsigned char func_080003FC_6AC94C[];
extern M2C_UNK func_801D1264_5FC644;

void func_801D11D4_5FC5B4(void *arg0, int unused) {
    float scale = 3.0f;
    M2C_FIELD(func_8000DBF0_E7F0(arg0, (unsigned)(func_080003FC_6AC94C + 0x20) + 0x10000000, &D_8020ABD0_635FB0, 0, -400.0f, D_8020D234_638614, 0, 0, 0, scale, scale, scale, 0x4B4, 0), s8 *, 0x65) = 0;
    func_8003521C_35E1C(&func_801D1264_5FC644);
}
