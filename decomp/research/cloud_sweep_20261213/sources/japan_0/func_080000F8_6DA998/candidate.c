typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern void *D_8020151C_5BD4EC;
extern M2C_UNK func_080001A4_6DAA44;

void func_080000F8_6DA998(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    f32 var_f12;

    temp_f0 = M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0xC);
    if (temp_f0 < temp_f2) {
        var_f12 = -(temp_f0 - temp_f2);
    } else {
        var_f12 = temp_f0 - temp_f2;
    }
    if (!((f64) var_f12 > 100.0)) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x200000);
        M2C_FIELD(arg1, s16 *, 0x14) = 0x300;
        M2C_FIELD(arg0, s16 *, 0x8A) = 8;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFD7FFEFF);
        call_func_80034E8C_35A8C(&func_080001A4_6DAA44);
    }
}
