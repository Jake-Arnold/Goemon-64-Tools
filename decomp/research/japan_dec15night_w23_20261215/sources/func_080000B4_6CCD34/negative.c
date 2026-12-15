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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
s32 func_80013D54_14954(M2C_UNK);                   /* extern */
M2C_UNK func_80023CF8_248F8(M2C_UNK);               /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_80034EB4_35AB4(void *, M2C_UNK *);     /* extern */
M2C_UNK func_8021B3BC_5D694C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8021DAEC_5D907C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_80222CD0_5DE260(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern f32 D_08006D34_6D39B4;
extern M2C_UNK func_08000228_6CCEA8;
extern M2C_UNK func_080037C0_6D0440;
extern M2C_UNK func_08003E18_6D0A98;

void func_080000B4_6CCD34(void *arg0, void *arg1) {
    f32 v;

    if ((M2C_FIELD(arg0, u8 *, 0x94) != 0) && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) < 180.0f)) {
        ((M2C_UNK (*)(M2C_UNK))func_80023CF8_248F8)(0x168);         v=D_08006D34_6D39B4;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x6002E1;
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        M2C_FIELD(arg0, s8 *, 0x75) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = v;
        M2C_FIELD(arg1, f32 *, 0x20) = v;
        M2C_FIELD(arg1, f32 *, 0x24) = v;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80222CD0_5DE260)(arg0, 0xFF, 0xFF, 0, 0) | 0x20000000);
        ((M2C_UNK (*)(void *, M2C_UNK *))func_80034EB4_35AB4)(arg0, &func_080037C0_6D0440);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)(arg0, 0x13, 0x3E800000, 2);
        M2C_FIELD(arg0, void **, 0xDC) = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_08003E18_6D0A98, 0xD);
        if (M2C_FIELD(arg0, void **, 0xDC) != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s16 *, 0x28) = 0x1F;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x1F);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), void **, 0xDC) = arg0;
        }
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)(arg0, 0x96, 0x12C, 0xE6);
        ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08000228_6CCEA8);
    }
}
