typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

M2C_UNK func_80012500_13100(s32, M2C_UNK);          /* extern */
void *func_80012938_13538(s32);                     /* extern */
s32 func_80012940_13540(void *, M2C_UNK);           /* extern */
void func_800133E0_13FE0(int, float, float, float); /* extern */
M2C_UNK func_80013400_14000(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80013484_14084(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_8001381C_1441C(void *, M2C_UNK);           /* extern */
M2C_UNK func_80013B14_14714(M2C_UNK);               /* extern */
s32 func_800141C4_14DC4(M2C_UNK);                   /* extern */
M2C_UNK func_8003488C_3548C(M2C_UNK *);             /* extern */
extern u8 D_3ADCA[];
extern void *D_8006D328_6DF28;
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK func_801CB460_69CBD0;

void *func_801CB6C0_69CE30(void) {
    s32 temp_v0;
    s32 temp_v0_3;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0_2;

    if (func_800141C4_14DC4(0x50B) == -1) {
        func_80013B14_14714(0x50B);
    }
    func_8003488C_3548C(&func_801CB460_69CBD0);
    temp_s0 = D_8006D328_6DF28;
    if (temp_s0 == NULL) {
        return NULL;
    }
    D_3ADCA[D_8015C5C8_15D1C8] = 1;
    M2C_FIELD(temp_s0, s32 *, 0x60) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x64) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x7C) = 1;
    temp_s1 = (char *)temp_s0 + 0x5C;
    temp_v0 = func_80012940_13540(temp_s0, 0);
    M2C_FIELD(temp_s1, s32 *, 0x18) = temp_v0;
    func_80012500_13100(temp_v0, 0xF00);
    temp_v0_2 = func_80012938_13538(M2C_FIELD(temp_s1, s32 *, 0x18));
    M2C_FIELD(temp_v0_2, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0_2, s16 *, 0x4A) = 0;
    M2C_FIELD(temp_v0_2, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0_2, s16 *, 0x4E) = 0xF0;
    M2C_FIELD(temp_v0_2, f32 *, 0x20) = 1000.0f;
    temp_v0_3 = func_8001381C_1441C(temp_s0, 0);
    M2C_FIELD(temp_s1, s32 *, 0x1C) = temp_v0_3;
    func_800133E0_13FE0(temp_v0_3, 100.0f, 100.0f, 100.0f);
    func_80013400_14000(M2C_FIELD(temp_s1, s32 *, 0x1C), 0xFF, 0xFF, 0xFF);
    func_80013484_14084(M2C_FIELD(temp_s1, s32 *, 0x1C), 0xFF, 0xFF, 0xFF);
    return temp_s0;
}
