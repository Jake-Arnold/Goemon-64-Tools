typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
s16 func_8000DD58_E958(M2C_UNK);                    /* extern */
M2C_UNK func_80011760_12360(void *);                /* extern */
extern void func_80011908_12508(void *, float, float, float);
M2C_UNK func_80011968_12568(void *, s32);           /* extern */
extern void *func_80034E08_35A08(void *, void *, int);
extern M2C_UNK D_8006D920_6E520;
extern f32 D_8022B290_694C70;
extern unsigned char func_0800007C_6AC5CC;
extern unsigned char func_08000224_6AC774;
extern unsigned char func_08000490_6AC9E0;
extern M2C_UNK func_802293FC_692DDC;

void *func_802294C0_692EA0(void *arg0, int arg1, float arg2, float arg3, float arg4) {
    float scale;
    void *sp48;
    void *temp_v0;
    unsigned char *var_v0;

    temp_v0 = func_80034E08_35A08(arg0, &func_802293FC_692DDC, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    func_80011968_12568(temp_v0, arg0);
    func_80011908_12508(temp_v0, arg2, arg3, arg4);
    func_80011760_12360(temp_v0);
    switch (arg1) {                                 /* irregular */
    default:
    case 0:
        var_v0 = &func_0800007C_6AC5CC + 0x8f;
        break;
    case 1:
        var_v0 = &func_08000224_6AC774 + 0xB4;
        break;
    case 2:
        var_v0 = &func_08000490_6AC9E0 + 0xC;
        break;
    }
    if (var_v0 != NULL) {
        scale = D_8022B290_694C70;
        sp48 = func_8000DBF0_E7F0(temp_v0, (unsigned)var_v0 + 0x10000000, &D_8006D920_6E520, arg2, arg3, arg4, 0, 0, 0, scale, scale, scale, 0x4E4, 0);
        M2C_FIELD(sp48, f32 *, 0x28) = (f32) ((f64) func_8000DD58_E958(0x64) / 10.0);
    }
    M2C_FIELD(temp_v0, s16 *, 0x8C) = func_8000DD58_E958(0x64);
    return temp_v0;
}
