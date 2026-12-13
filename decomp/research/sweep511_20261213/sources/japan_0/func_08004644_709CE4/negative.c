typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

s32 func_08004430_709AD0();                         /* extern */
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021FB40_5DB0D0[];
#define call_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern unsigned char func_80220974_5DBF04[];
#define call_func_80220974_5DBF04 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_80220974_5DBF04)
extern M2C_UNK func_0800459C_709C3C;

void func_08004644_709CE4(void *arg0, void *arg1) {

    if (func_08004430_709AD0() == 0) {
        call_func_80220974_5DBF04(arg0, 0x3F000000, 0x42800000);
        M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
        if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
            M2C_FIELD(arg0, u16 *, 0x8A) = 0x3fU;
            call_func_80034E8C_35A8C(&func_0800459C_709C3C);
        }
    }
}
