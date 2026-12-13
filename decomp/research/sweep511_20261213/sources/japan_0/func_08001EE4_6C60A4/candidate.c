typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern unsigned char func_80034C90_35890[];
#define call_func_80034C90_35890 ((void (*)())func_80034C90_35890)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((void (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern unsigned char func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern unsigned char func_8021F4D4_5DAA64[];
#define call_func_8021F4D4_5DAA64 ((void (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK))func_8021F4D4_5DAA64)
extern unsigned char func_80225760_5E0CF0[];
#define call_func_80225760_5E0CF0 ((s32 (*)())func_80225760_5E0CF0)
extern M2C_UNK D_08002360_6C6520;
extern M2C_UNK func_0800201C_6C61DC;
extern M2C_UNK func_0800209C_6C625C;

void func_08001EE4_6C60A4(void *arg0, void *arg1) {
    void *temp_v0;

    M2C_FIELD(arg0, s16 *, 0x5E) = 0x1B9;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x802006E1;
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    call_func_8021BB68_5D70F8(arg0, 4);
    call_func_8021F4D4_5DAA64(arg0, &D_08002360_6C6520, 3, 2);
    M2C_FIELD(arg1, f32 *, 8) = -215.0f;
    M2C_FIELD(arg1, f32 *, 0xC) = -48.0f;
    M2C_FIELD(arg1, f32 *, 0x10) = -38.0f;
    temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_0800209C_6C625C, 3);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x1E;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x1E);
        M2C_FIELD(temp_v0, void **, 0xDC) = arg0;
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = call_func_80225760_5E0CF0();
    if (M2C_FIELD(arg0, s32 *, 0xE4) == 0) {
        call_func_80034C90_35890();
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) | 0x20000000);
    call_func_80034E8C_35A8C(&func_0800201C_6C61DC);
}
