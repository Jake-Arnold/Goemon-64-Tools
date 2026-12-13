typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern M2C_UNK D_802103A0_63AE20;
extern f32 D_80212920_63D3A0;
extern unsigned char func_080003FC_6B14CC[];
extern M2C_UNK func_801D6264_600CE4;

void func_801D61D4_600C54(void *arg0, M2C_UNK arg1) {
    volatile unsigned negative_check = 1;
    float scale = D_80212920_63D3A0;
    func_8000D9B0_E5B0(arg0, (unsigned)(func_080003FC_6B14CC + 0x34) + 0x40000000, &D_802103A0_63AE20, 0, -60.0f, (f32) M2C_FIELD(arg0, s32 *, 0x90), 0, 0, 0, scale, scale, scale, 0x4B1, 0);
    func_80034E8C_35A8C(&func_801D6264_600CE4);
}
