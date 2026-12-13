typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
s32 func_80014840_15440(M2C_UNK *, M2C_UNK);        /* extern */
extern void *func_80034E08_35A08(void *, void *, int);
s32 func_80225FBC_68F99C(s32, s32);                 /* extern */
extern M2C_UNK D_8006D898;
extern M2C_UNK D_8025800;
extern M2C_UNK func_08000000_6AC550;
extern M2C_UNK func_80225E58_68F838;

void *func_802265A0_68FF80(void *parent, f32 arg1, f32 arg2, f32 arg3, s32 arg4, u8 arg5) {
    void *child;
    void *work;
    void *model;
    int start, end;

    child = func_80034E08_35A08(parent, &func_80225E58_68F838, 0);
    if (child == NULL) {
        return NULL;
    }
    start = func_80014840_15440(&func_08000000_6AC550, 0x4BA);
    end = func_80014840_15440(&D_8025800, 0x4BA);
    work = (unsigned char *)child + 0x5C;
    M2C_FIELD(work, f32 *, 4) = (float)arg5;
    model = func_8000DBF0_E7F0(child, func_80225FBC_68F99C(start, end) + 0x40000000, &D_8006D898, arg1, arg2, arg3, 0, 0, 0, 50.0f, 50.0f, 50.0f, 0, 0);
    M2C_FIELD(model, s8 *, 5) = (s8) arg4;
    return child;
}
