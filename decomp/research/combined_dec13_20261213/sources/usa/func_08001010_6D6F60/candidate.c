typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern s32 func_802192B4_5D4784(M2C_UNK);
extern s16 func_8021ADD0_5D62A0(f32, f32);
extern void func_8021B09C_5D656C(void *, M2C_UNK, M2C_UNK);
extern void func_8021F26C_5DA73C(void *, M2C_UNK, M2C_UNK, f32, f32);
extern u16 D_8015CC30_15D830;

void func_08001010_6D6F60(void *arg0, void *arg1) {

    if (D_8015CC30_15D830 & 1) {
        M2C_FIELD(arg0, s16 *, 0xD0) = (s16) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x50) - 0x28);
        M2C_FIELD(arg0, s16 *, 0xD2) = (s16) (((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0x50) - 0x28);
    }
    ((void (*)(void *, M2C_UNK, M2C_UNK, f32, f32))func_8021F26C_5DA73C)(arg0, 0x3F000000, 0xA, (f32) M2C_FIELD(arg0, s16 *, 0xA0) + (f32) M2C_FIELD(arg0, s16 *, 0xD0), (f32) M2C_FIELD(arg0, s16 *, 0xA2) + (f32) M2C_FIELD(arg0, s16 *, 0xD2));
    M2C_FIELD(arg1, s16 *, 0x16) = ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)(arg0, 0, 0);
}
