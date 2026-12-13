typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern M2C_UNK D_8020AC70_636050;
extern f32 D_8020D1F0_6385D0;
extern unsigned char func_080003FC_6AC94C[];
extern M2C_UNK func_801D0B34_5FBF14;

void func_801D0AA4_5FBE84(void *arg0, M2C_UNK arg1) {
    volatile unsigned negative_check = 1;
    float scale = D_8020D1F0_6385D0;
    func_8000DBF0_E7F0(arg0, (unsigned)(func_080003FC_6AC94C + 0x34) + 0x40000000, &D_8020AC70_636050, 0, -60.0f, (f32) M2C_FIELD(arg0, s32 *, 0x90), 0, 0, 0, scale, scale, scale, 0x4B1, 0);
    func_8003521C_35E1C(&func_801D0B34_5FBF14);
}
