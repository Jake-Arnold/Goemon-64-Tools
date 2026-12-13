typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
s32 func_800143D0_14FD0(M2C_UNK *, M2C_UNK);        /* extern */
extern void *func_80034A78_35678(void *, void *, int);
s32 func_8022AD9C_69448C(s32, s32);                 /* extern */
extern M2C_UNK D_80073378;
extern M2C_UNK D_8025800;
extern M2C_UNK func_08000000_6B10D0;
extern M2C_UNK func_8022AC38_694328;

void *func_8022B380_694A70(void *parent, f32 arg1, f32 arg2, f32 arg3, s32 arg4, u8 arg5) {
    void *child;
    void *work;
    void *model;
    int start, end;

    child = func_80034A78_35678(parent, &func_8022AC38_694328, 0);
    if (child == NULL) {
        return NULL;
    }
    start = func_800143D0_14FD0(&func_08000000_6B10D0, 0x4b9);
    end = func_800143D0_14FD0(&D_8025800, 0x4BA);
    work = (unsigned char *)child + 0x5C;
    M2C_FIELD(work, f32 *, 4) = (float)arg5;
    model = func_8000D9B0_E5B0(child, func_8022AD9C_69448C(start, end) + 0x40000000, &D_80073378, arg1, arg2, arg3, 0, 0, 0, 50.0f, 50.0f, 50.0f, 0, 0);
    M2C_FIELD(model, s8 *, 5) = (s8) arg4;
    return child;
}
