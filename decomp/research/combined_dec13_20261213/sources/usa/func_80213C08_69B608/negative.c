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
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

M2C_UNK func_80012500_13100(s32, M2C_UNK);
M2C_UNK func_800127B8_133B8(s32, f32, f32, f32);
M2C_UNK func_80012818_13418(s32, f32, f32, f32);
void *func_80012938_13538(s32);
s32 func_80012940_13540(s32, M2C_UNK);
M2C_UNK func_800133E0_13FE0(s32, f32, f32, f32);
M2C_UNK func_80013400_14000(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80013484_14084(s32, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_8001381C_1441C(s32, M2C_UNK);
M2C_UNK func_80013AC4_146C4(M2C_UNK *);
M2C_UNK func_8001B6A4_1C2A4(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_80034E08_35A08(void *, M2C_UNK *, M2C_UNK);
s32 func_80214408_69BE08(s32);
M2C_UNK func_802144FC_69BEFC(s32, f32, f32, f32);
M2C_UNK func_8021451C_69BF1C(s32, void *);
extern u8 D_3ADCA[];
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_80214AE4_69C4E4;
extern u8 func_08000000_6AC550[];
extern u8 func_0800007C_6AC5CC[];
extern M2C_UNK func_80213768_69B168;

s32 func_80213C08_69B608(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    void *temp_s0;
    void *temp_v0_4;
    void *temp_v0_6;

    temp_v0 = func_80034E08_35A08(arg0, &func_80213768_69B168, 1);
    if (temp_v0 == 0) {
        return 0;
    }
    func_80013AC4_146C4(&D_80214AE4_69C4E4);
    D_3ADCA[D_8015C5C8_15D1C8] = 1;
    func_8001B6A4_1C2A4(0xFF, 0xFF, 0xFF);
    temp_v0_2 = func_8001381C_1441C(temp_v0, 0);
    temp_s0 = (void *)(((u32)temp_v0+0x5C)|0U);
    M2C_FIELD(temp_s0, s32 *, 0x34) = temp_v0_2;
    func_800133E0_13FE0(temp_v0_2, 100.0f, 100.0f, 100.0f);
    func_80013400_14000(M2C_FIELD(temp_s0, s32 *, 0x34), 0xFF, 0xFF, 0xFF);
    func_80013484_14084(M2C_FIELD(temp_s0, s32 *, 0x34), 0xFF, 0xFF, 0xFF);
    temp_v0_3 = func_80012940_13540(temp_v0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x38) = temp_v0_3;
    func_80012500_13100(temp_v0_3, 0xC80);
    func_800127B8_133B8(M2C_FIELD(temp_s0, s32 *, 0x38), -2.0f, 1.0f, 208.0f);
    func_80012818_13418(M2C_FIELD(temp_s0, s32 *, 0x38), 0.0f, -12.0f, 53.0f);
    temp_v0_4 = func_80012938_13538(M2C_FIELD(temp_s0, s32 *, 0x38));
    M2C_FIELD(temp_v0_4, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0_4, s16 *, 0x4A) = 0;
    M2C_FIELD(temp_v0_4, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0_4, s16 *, 0x4E) = 0xF0;
    M2C_FIELD(temp_v0_4, f32 *, 0x20) = 2000.0f;
    temp_v0_5 = func_80012940_13540(temp_v0, 6);
    M2C_FIELD(temp_s0, s32 *, 0x3C) = temp_v0_5;
    temp_v0_6 = func_80012938_13538(temp_v0_5);
    M2C_FIELD(temp_v0_6, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0_6, s16 *, 0x4A) = 0;
    M2C_FIELD(temp_v0_6, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0_6, s16 *, 0x4E) = 0xF0;
    M2C_FIELD(temp_v0_6, s8 *, 0x3E) = 1;
    M2C_FIELD(temp_v0_6, f32 *, 0x20) = 2000.0f;
    temp_v0_7 = func_80214408_69BE08(temp_v0);
    M2C_FIELD(temp_s0, s32 *, 0x40) = temp_v0_7;
    func_802144FC_69BEFC(temp_v0_7, -50.0f, 59.0f, -100.0f);
    func_8021451C_69BF1C(M2C_FIELD(temp_s0, s32 *, 0x40), func_08000000_6AC550 + 0x40);
    temp_v0_8 = func_80214408_69BE08(temp_v0);
    M2C_FIELD(temp_s0, s32 *, 0x44) = temp_v0_8;
    func_802144FC_69BEFC(temp_v0_8, 32.0f, 59.0f, -100.0f);
    func_8021451C_69BF1C(M2C_FIELD(temp_s0, s32 *, 0x44), func_0800007C_6AC5CC + 0xA4);
    return temp_v0;
}
