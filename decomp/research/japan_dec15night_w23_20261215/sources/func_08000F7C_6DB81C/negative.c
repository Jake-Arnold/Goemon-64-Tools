typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern s32 func_8021E024_5D95B4(M2C_UNK);
extern s16 func_8021FB40_5DB0D0(f32, f32);
extern void func_8021FE0C_5DB39C(void *, M2C_UNK, M2C_UNK);
extern void func_80223FDC_5DF56C(void *, M2C_UNK, M2C_UNK, f32, f32);
extern u16 D_80162420_163020;

void func_08000F7C_6DB81C(void *arg0, void *arg1) {

    if (D_80162420_163020 & 1) {
        M2C_FIELD(arg0, s16 *, 0xD0) = (s16) (((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0x50) - 0x28);
        M2C_FIELD(arg0, s16 *, 0xD2) = (s16) (((s32 (*)(M2C_UNK))func_8021E024_5D95B4)(0x50) - 0x28);
    }
    ((void (*)(void *, M2C_UNK, M2C_UNK, f32, f32))func_80223FDC_5DF56C)(arg0, 0x3F000000, 0xB, (f32) M2C_FIELD(arg0, s16 *, 0xA0) + (f32) M2C_FIELD(arg0, s16 *, 0xD0), (f32) M2C_FIELD(arg0, s16 *, 0xA2) + (f32) M2C_FIELD(arg0, s16 *, 0xD2));
    M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)(arg0, 0, 0);
}
