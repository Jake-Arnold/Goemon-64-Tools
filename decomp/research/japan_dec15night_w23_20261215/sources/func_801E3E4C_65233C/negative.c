typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
s32 func_8001CCDC_1D8DC(void *, f32 *, void *, f32 *, f32);
s32 func_8001CF24_1DB24(f32 *);
s32 func_8001D694_1E294(void *, f32 *, s32, s32, s32);
s32 func_80034F5C_35B5C();
s32 func_801D2C34_641124();
s32 func_801D2D64_641254();
void func_801D2EB0_6413A0(f32, void *);
s32 func_801E15E0_64FAD0();
void func_801E3F70_652460();
extern f64 D_801F4A70_662F60;

void func_801E3E4C_65233C(u8 *arg0, u8 *arg1) {
    u8 *sp3C;
    u8 *temp_s1;
    f32 vec[3];

    if (FIELD(arg0, s8 *, 0x74) < 0) {
        FIELD(arg0, s8 *, 0x9C) = 0;
        FIELD(arg0, s8 *, 0x9D) = 0;
        func_80034F5C_35B5C(func_801E3F70_652460);
        return;
    }
    if (func_801D2C34_641124(arg0) != 0) {
        func_801E15E0_64FAD0(arg0);
        return;
    }
    func_801D2D64_641254(arg0);
    func_801D2EB0_6413A0(FIELD(arg0, f32 *, 0x64), arg0);
    sp3C = FIELD(arg0, u8 **, 0xEC);
    temp_s1 = FIELD(arg1, u8 **, 0);
    FIELD(temp_s1, f32 *, 0xC) += D_801F4A70_662F60 * FIELD(arg1, f32 *, 0x20);
    vec[1] = 0.0f;
    vec[2] = 0.0f;
    vec[0] = 1.0f;
    func_8001CF24_1DB24(vec);
    func_8001D694_1E294(temp_s1 + 0x14, vec, 0, func_8001CCDC_1D8DC(temp_s1, vec, FIELD(sp3C, u8 **, 0x364), FIELD(sp3C, f32 **, 0x368), FIELD(sp3C, f32 *, 0x36C)) & 0xFFFF, 0);
    FIELD(temp_s1, s8 *, 5) = 10;
}
