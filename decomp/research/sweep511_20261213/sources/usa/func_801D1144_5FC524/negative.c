typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern M2C_UNK D_8020ABD0_635FB0;
extern f32 D_8020D22C_63860C;
extern f32 D_8020D230_638610;
extern unsigned char func_08002FA4_6B6244[];
extern M2C_UNK func_801D1264_5FC644;

void func_801D1144_5FC524(void *arg0, int unused) {
    float scale = D_8020D22C_63860C;
    M2C_FIELD(func_8000DBF0_E7F0(arg0, (unsigned)(func_08002FA4_6B6244 + 0x1C) + 0x40000000, &D_8020ABD0_635FB0, 0, -400.0f, D_8020D230_638610, 0, 0, 0, scale, scale, scale, 0x4b3, 0), s8 *, 0x65) = 0;
    func_8003521C_35E1C(&func_801D1264_5FC644);
}
