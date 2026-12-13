typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021927C_5D474C[];
#define call_func_8021DFEC_5D957C ((M2C_UNK (*)(void *))func_8021927C_5D474C)
extern unsigned char func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))func_802197D8_5D4CA8)
extern unsigned char func_8021BC04_5D70D4[];
#define call_func_80220974_5DBF04 ((void (*)(void *, float, float))func_8021BC04_5D70D4)
extern M2C_UNK func_080039D4_6D2AB4;

void func_08003ACC_6D2BAC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (M2C_FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    call_func_80220974_5DBF04(arg0, 1.0f, 30.0f);
    if (call_func_8021E548_5D9AD8(arg0, 8) == 0) {
        call_func_8021DFEC_5D957C(arg0);
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x78;
        call_func_80034E8C_35A8C(&func_080039D4_6D2AB4);
    }
}
