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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern M2C_UNK func_8000F1E0_FDE0(M2C_UNK, void *, void *, M2C_UNK);
extern s32 func_80013D54_14954(M2C_UNK);
extern void * func_8021BF18_5D74A8(void *, void *, M2C_UNK);
extern M2C_UNK D_802119E0_5CD9B0;
extern void func_08000984_6EE1E4(void);
extern void func_08000C74_6EE4D4(void);

void func_080006D4_6EDF34(void *arg0, void *arg1) {

    s32 var_s1;
    void *temp_v0;





    ((M2C_UNK (*)(M2C_UNK, void *, void *, M2C_UNK))func_8000F1E0_FDE0)(0x110, &D_802119E0_5CD9B0, arg1, 0x43C80000);

    temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_8021BF18_5D74A8)(arg0, func_08000984_6EE1E4, 8);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x28);
        M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 1);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    }
    temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_8021BF18_5D74A8)(arg0, func_08000984_6EE1E4, 1);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x28);
        M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 4);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    }
    for (var_s1=0; var_s1<8U; var_s1++) {         temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_8021BF18_5D74A8)(arg0, func_08000C74_6EE4D4, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x28);
            M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
            M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
            M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
        }
    }
    temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_8021BF18_5D74A8)(arg0, func_08000984_6EE1E4, 8);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x28);
        M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 2);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    }
    temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_8021BF18_5D74A8)(arg0, func_08000984_6EE1E4, 1);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x28);
        M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 8);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
}
