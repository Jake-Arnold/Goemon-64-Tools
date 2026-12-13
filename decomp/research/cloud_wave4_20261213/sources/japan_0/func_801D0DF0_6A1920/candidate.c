typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

M2C_UNK func_80012090_12C90(s32, M2C_UNK);          /* extern */
void *func_800124C8_130C8(s32);                     /* extern */
s32 func_800124D0_130D0(void *, M2C_UNK);           /* extern */
void func_80012F70_13B70(int, float, float, float); /* extern */
M2C_UNK func_80012F90_13B90(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80013014_13C14(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800133AC_13FAC(void *, M2C_UNK);           /* extern */
M2C_UNK func_800136A4_142A4(M2C_UNK);               /* extern */
s32 func_80013D54_14954(M2C_UNK);                   /* extern */
M2C_UNK func_800344FC_350FC(M2C_UNK *);             /* extern */
extern u8 D_3ADCA[];
extern void *D_80072E08_73A08;
extern s32 g_system_ptr;
extern M2C_UNK func_801D0B90_6A16C0;

void *func_801D0DF0_6A1920(void) {
    s32 temp_v0;
    s32 temp_v0_3;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0_2;

    if (func_80013D54_14954(0x50B) == -1) {
        func_800136A4_142A4(0x50B);
    }
    func_800344FC_350FC(&func_801D0B90_6A16C0);
    temp_s0 = D_80072E08_73A08;
    if (temp_s0 == NULL) {
        return NULL;
    }
    D_3ADCA[g_system_ptr] = 1;
    M2C_FIELD(temp_s0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x64) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x7C) = 1;
    temp_s1 = (char *)temp_s0 + 0x5C;
    temp_v0 = func_800124D0_130D0(temp_s0, 0);
    M2C_FIELD(temp_s1, s32 *, 0x18) = temp_v0;
    func_80012090_12C90(temp_v0, 0xF00);
    temp_v0_2 = func_800124C8_130C8(M2C_FIELD(temp_s1, s32 *, 0x18));
    M2C_FIELD(temp_v0_2, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0_2, s16 *, 0x4A) = 0;
    M2C_FIELD(temp_v0_2, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0_2, s16 *, 0x4E) = 0xF0;
    M2C_FIELD(temp_v0_2, f32 *, 0x20) = 1000.0f;
    temp_v0_3 = func_800133AC_13FAC(temp_s0, 0);
    M2C_FIELD(temp_s1, s32 *, 0x1C) = temp_v0_3;
    func_80012F70_13B70(temp_v0_3, 100.0f, 100.0f, 100.0f);
    func_80012F90_13B90(M2C_FIELD(temp_s1, s32 *, 0x1C), 0xFF, 0xFF, 0xFF);
    func_80013014_13C14(M2C_FIELD(temp_s1, s32 *, 0x1C), 0xFF, 0xFF, 0xFF);
    return temp_s0;
}
