typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((s8 *)0)

extern char func_80023D9C_2499C;
#define func_80023D9C_2499C ((s32 (*)(M2C_UNK))(u32)&func_80023D9C_2499C)
extern char func_80034E8C_35A8C;
#define func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))(u32)&func_80034E8C_35A8C)
extern char func_802014D0_5BD4A0;
#define func_802014D0_5BD4A0 ((M2C_UNK (*)())(u32)&func_802014D0_5BD4A0)
extern char func_80226CE0_5E2270;
#define func_80226CE0_5E2270 ((M2C_UNK (*)())(u32)&func_80226CE0_5E2270)
extern s8 *D_80201514_5BD4E4;
extern M2C_UNK func_08000240_725C70;

void func_0800016C_725B9C(s8 *arg0, M2C_UNK arg1) {


    func_802014D0_5BD4A0();
    func_80226CE0_5E2270();
    if (M2C_FIELD(D_80201514_5BD4E4, u16 *, 0x98) != 0) {

        if ((func_80023D9C_2499C(0x34) == 0) && (func_80023D9C_2499C(0xF) == 0) && (func_80023D9C_2499C(0x37) == 0)) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), f32 *, 8) = -57.0f;
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), f32 *, 0xC) = 11.0f;
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x84), f32 *, 0x10) = -47.0f;
        }
        func_80034E8C_35A8C(&func_08000240_725C70);
    }
}
