typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_8000F1E0_FDE0[];
#define call_func_8000F1E0_FDE0 ((void (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F1E0_FDE0)
extern unsigned char func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, int, f32, f32, f32, int))func_80222B58_5DE0E8)
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_08000A88_6EC4B8;
extern M2C_UNK func_08000C30_6EC660;

void func_080009CC_6EC3FC(void *arg0, s32 arg1) {
    void *sp2C;
    void *temp_v0_2;

    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return;
    temp_v0_2 = call_func_80222B58_5DE0E8(arg0, &func_08000C30_6EC660, 0xA, 0.0f, 12.0f, 12.0f, 0);
    sp2C = temp_v0_2;
    if (temp_v0_2 != NULL) {
        call_func_8000F1E0_FDE0(0x259, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        M2C_FIELD(sp2C, s16 *, 0x28) = 0x26;
        M2C_FIELD(sp2C, s32 *, 0x2C) = call_func_80013D54_14954(0x27);
    }
    call_func_80034E8C_35A8C(&func_08000A88_6EC4B8);
}
