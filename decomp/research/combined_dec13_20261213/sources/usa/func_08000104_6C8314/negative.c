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
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_80024038_24C38(M2C_UNK);               /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80035244_35E44(void *, M2C_UNK *);     /* extern */
M2C_UNK func_8021664C_5D1B1C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_80218D7C_5D424C(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_8021DF60_5D9430(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern f32 D_08006D84_6CEF94;
extern M2C_UNK func_08000278_6C8488;
extern M2C_UNK func_08003810_6CBA20;
extern M2C_UNK func_08003E64_6CC074;

void func_08000104_6C8314(void *arg0, void *arg1) {
    f32 v;

    if ((M2C_FIELD(arg0, u8 *, 0x94) != 0) && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0xC) < 180.0f)) {
        ((M2C_UNK (*)(M2C_UNK))func_80024038_24C38)(0x168);         v=D_08006D84_6CEF94;
        M2C_FIELD(arg0, s32 *, 0x60) = 0x6002E1;
        M2C_FIELD(arg0, s32 *, 0x64) = 2;
        M2C_FIELD(arg0, s8 *, 0x75) = 0;
        M2C_FIELD(arg1, f32 *, 0x1C) = v;
        M2C_FIELD(arg1, f32 *, 0x20) = v;
        M2C_FIELD(arg1, f32 *, 0x24) = v;
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DF60_5D9430)(arg0, 0xFF, 0xFF, 0, 0) | 0x20000000);
        ((M2C_UNK (*)(void *, M2C_UNK *))func_80035244_35E44)(arg0, &func_08003810_6CBA20);
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)(arg0, 0x12, 0x3E800000, 2);
        M2C_FIELD(arg0, void **, 0xDC) = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08003E64_6CC074, 0xD);
        if (M2C_FIELD(arg0, void **, 0xDC) != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s16 *, 0x28) = 0x1F;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x1F);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), void **, 0xDC) = arg0;
        }
        ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218D7C_5D424C)(arg0, 0x96, 0x12C, 0xE7);
        ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_08000278_6C8488);
    }
}
