typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
s16 func_8000DB18_E718(M2C_UNK);                    /* extern */
M2C_UNK func_800112EC_11EEC(void *);                /* extern */
extern void func_80011494_12094(void *, float, float, float);
M2C_UNK func_800114F4_120F4(void *, s32);           /* extern */
extern void *func_80034A78_35678(void *, void *, int);
extern M2C_UNK D_80073400_74000;
extern f32 D_80230070_699760;
extern unsigned char func_0800007C_6B114C;
extern unsigned char func_08000224_6B12F4;
extern unsigned char func_08000490_6B1560;
extern M2C_UNK func_8022E1DC_6978CC;

void *func_8022E2A0_697990(void *arg0, int arg1, float arg2, float arg3, float arg4) {
    float scale;
    void *sp48;
    void *temp_v0;
    unsigned char *var_v0;

    temp_v0 = func_80034A78_35678(arg0, &func_8022E1DC_6978CC, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    func_800114F4_120F4(temp_v0, arg0);
    func_80011494_12094(temp_v0, arg2, arg3, arg4);
    func_800112EC_11EEC(temp_v0);
    switch (arg1) {                                 /* irregular */
    default:
    case 0:
        var_v0 = &func_0800007C_6B114C + 0x8f;
        break;
    case 1:
        var_v0 = &func_08000224_6B12F4 + 0xB4;
        break;
    case 2:
        var_v0 = &func_08000490_6B1560 + 0xC;
        break;
    }
    if (var_v0 != NULL) {
        scale = D_80230070_699760;
        sp48 = func_8000D9B0_E5B0(temp_v0, (unsigned)var_v0 + 0x10000000, &D_80073400_74000, arg2, arg3, arg4, 0, 0, 0, scale, scale, scale, 0x4E4, 0);
        M2C_FIELD(sp48, f32 *, 0x28) = (f32) ((f64) func_8000DB18_E718(0x64) / 10.0);
    }
    M2C_FIELD(temp_v0, s16 *, 0x8C) = func_8000DB18_E718(0x64);
    return temp_v0;
}
