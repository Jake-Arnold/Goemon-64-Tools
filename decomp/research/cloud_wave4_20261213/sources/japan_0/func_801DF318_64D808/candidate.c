typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

s32 func_8001CCDC_1D8DC(s32, f32 *, s32, s32, f32); /* extern */
M2C_UNK func_8001CF24_1DB24(f32 *);                 /* extern */
M2C_UNK func_8001D694_1E294(s32, f32 *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
s32 func_801D2C34_641124(void *);                   /* extern */
M2C_UNK func_801D2D64_641254(void *);               /* extern */
M2C_UNK func_801D2EB0_6413A0(f32, void *);          /* extern */
M2C_UNK func_801DE320_64C810(void *);               /* extern */
extern M2C_UNK func_801DF400_64D8F0;

void func_801DF318_64D808(void *arg0, s32 arg1) {
    void *sp3C;
    f32 normal[3];

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_80034F5C_35B5C(&func_801DF400_64D8F0);
        return;
    }
    if (func_801D2C34_641124(arg0) != 0) {
        func_801DE320_64C810(arg0);
        return;
    }
    func_801D2D64_641254(arg0);
    sp3C = M2C_FIELD(arg0, void **, 0xEC);
    normal[0] = 0.0f;
    normal[2] = 0.0f;
    normal[1] = 1.0f;
    func_8001CF24_1DB24(normal);
    func_8001D694_1E294(arg1 + 0x14, normal, 0, func_8001CCDC_1D8DC(arg1, normal, M2C_FIELD(sp3C, s32 *, 0x364), M2C_FIELD(sp3C, s32 *, 0x368), M2C_FIELD(sp3C, f32 *, 0x36C)) & 0xFFFF, 0);
    func_801D2EB0_6413A0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
