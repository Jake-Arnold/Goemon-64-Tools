typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021DFEC_5D957C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021DFEC_5D957C)
extern unsigned char func_8021E548_5D9AD8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))func_8021E548_5D9AD8)
extern unsigned char func_80220974_5DBF04[];
#define call_func_80220974_5DBF04 ((void (*)(void *, float, float))func_80220974_5DBF04)
extern M2C_UNK func_08003924_6D7424;

void func_08003A1C_6D751C(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_80220974_5DBF04(arg0, 1.0f, 30.0f);
    if (call_func_8021E548_5D9AD8(arg0, 8) == 0) {
        call_func_8021DFEC_5D957C(arg0);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x77;
        call_func_80034E8C_35A8C(&func_08003924_6D7424);
    }
}
