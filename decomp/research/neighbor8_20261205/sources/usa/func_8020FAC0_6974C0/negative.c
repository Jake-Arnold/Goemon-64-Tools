/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern s8 D_3ADCA[];

M2C_UNK func_80012500_13100(s32, M2C_UNK);          /* extern */
M2C_UNK func_800127B8_133B8(s32, f32, f32, M2C_UNK); /* extern */
M2C_UNK func_80012818_13418(s32, f32, f32, f32);    /* extern */
void *func_80012938_13538(s32);                     /* extern */
s32 func_80012940_13540(void *, M2C_UNK);           /* extern */
M2C_UNK func_80013400_14000(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80013484_14084(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_8001381C_1441C(void *, M2C_UNK);           /* extern */
void *func_800148F0_154F0(s32, M2C_UNK);            /* extern */
M2C_UNK func_8001B6A4_1C2A4(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80034DD8_359D8(M2C_UNK *, M2C_UNK);    /* extern */
void *func_80034E08_35A08(void *, M2C_UNK *, M2C_UNK);      /* extern */
M2C_UNK func_801DC630_598540();                     /* extern */
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK func_8003D01C_3DC1C;
extern M2C_UNK func_8020D640_695040;

void *func_8020FAC0_6974C0(void * arg0) {
    f32 var_f0;
    f32 var_f4;
    s32 temp_v0_3;
    s32 temp_v0_4;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_5;

    temp_v0 = func_80034E08_35A08(arg0, &func_8020D640_695040, 0x4);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_v0_2 = func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0x108);
    M2C_FIELD(temp_v0, void **, 0x5C) = temp_v0_2;
    if (temp_v0_2 == NULL) {
        return NULL;
    }
    temp_s0 = M2C_FIELD(temp_v0, void **, 0x5C);
    func_80034DD8_359D8(&func_8003D01C_3DC1C, 0);
    D_3ADCA[D_8015C5C8_15D1C8] = 1;
    func_801DC630_598540();
    func_8001B6A4_1C2A4(0x80, 0x80, 0x80);
    temp_v0_3 = func_8001381C_1441C(temp_v0, 0);
    M2C_FIELD(temp_s0, s32 *, 0xD0) = temp_v0_3;
    func_80013400_14000(temp_v0_3, 0xFF, 0xFF, 0xFF);
    func_80013484_14084(M2C_FIELD(temp_s0, s32 *, 0xD0), 0xFF, 0xFF, 0xFF);
    temp_v0_4 = func_80012940_13540(temp_v0, 0);
    M2C_FIELD(temp_s0, s32 *, 0xD4) = temp_v0_4;
    func_80012500_13100(temp_v0_4, 0xA00);
    var_f0 = 0.0f;
    func_80012818_13418(M2C_FIELD(temp_s0, s32 *, 0xD4), 0.0f, 0.0f, 0.0f);
    var_f0 = 0.0f;
    func_800127B8_133B8(M2C_FIELD(temp_s0, s32 *, 0xD4), 0.0f, 0.0f, 0x43480000);
    temp_v0_5 = func_80012938_13538(M2C_FIELD(temp_s0, s32 *, 0xD4));
    var_f4 = 1000.0f;
    M2C_FIELD(temp_v0_5, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0_5, s16 *, 0x4A) = 0;
    M2C_FIELD(temp_v0_5, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0_5, s16 *, 0x4E) = 0xF0;
    M2C_FIELD(temp_v0_5, f32 *, 0x20) = 1000.0f;
    M2C_FIELD(temp_s0, s32 *, 0xE0) = 1;
    M2C_FIELD(temp_s0, s32 *, 0xE8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xF0) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xF4) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xF8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xFC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x100) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x104) = 0;
    return temp_v0;
}
