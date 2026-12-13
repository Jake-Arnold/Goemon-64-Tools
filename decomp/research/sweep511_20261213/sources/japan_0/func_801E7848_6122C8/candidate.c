typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void * func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034B68_35768(void *);                /* extern */
M2C_UNK func_80034E9C_35A9C(void *, M2C_UNK *);     /* extern */
extern void func_80035ED0_36AD0(void *);
M2C_UNK func_801E7020_611AA0(void *);               /* extern */
extern M2C_UNK D_80210250_63ACD0;
extern M2C_UNK D_80210780_63B200;
extern char func_08000000_6B10D0[];
extern M2C_UNK func_801E7FB0_612A30;

void *func_801E7848_6122C8(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8, u16 arg9, u16 arg10) {
    func_80035ED0_36AD0(arg0);
    if (func_8000D9B0_E5B0(arg0, (unsigned)(func_08000000_6B10D0 + 0x40) + 0x40000000, 0, arg2, arg3, arg4, 0x8000, 0x8000, 0x8000, arg1, arg1, arg1, 0x4AB, 0) != 0) {
        M2C_FIELD(arg0, s8 *, 0x30) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = arg5;
        M2C_FIELD(arg0, f32 *, 0x74) = arg6;
        M2C_FIELD(arg0, f32 *, 0x78) = arg7;
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) arg8;
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) arg9;
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) arg10;
        M2C_FIELD(arg0, M2C_UNK **, 0x9C) = &D_80210780_63B200;
        M2C_FIELD(arg0, s32 *, 0xA0) = 6;
        M2C_FIELD(arg0, s32 *, 0xA4) = 1;
        M2C_FIELD(arg0, M2C_UNK **, 0xA8) = &D_80210250_63ACD0;
        func_801E7020_611AA0(arg0);
        func_80034E9C_35A9C(arg0, &func_801E7FB0_612A30);
        return arg0;
    }
    func_80034B68_35768(arg0);
    return NULL;
}
