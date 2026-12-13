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

M2C_UNK func_80012090_12C90(s32, M2C_UNK);
M2C_UNK func_80012348_12F48(s32, f32, f32, f32);
M2C_UNK func_800123A8_12FA8(s32, f32, f32, f32);
void *func_800124C8_130C8(s32);
s32 func_800124D0_130D0(s32, M2C_UNK);
M2C_UNK func_80012F70_13B70(s32, f32, f32, f32);
M2C_UNK func_80012F90_13B90(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_80013014_13C14(s32, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_800133AC_13FAC(s32, M2C_UNK);
M2C_UNK func_80013654_14254(M2C_UNK *);
M2C_UNK func_8001B234_1BE34(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_80034A78_35678(void *, M2C_UNK *, M2C_UNK);
s32 func_80219200_6A0900(s32);
M2C_UNK func_802192F4_6A09F4(s32, f32, f32, f32);
M2C_UNK func_80219314_6A0A14(s32, void *);
extern u8 D_3ADCA[];
extern s32 g_system_ptr;
extern M2C_UNK D_802198D4_6A0FD4;
extern u8 func_08000000_6B10D0[];
extern u8 func_0800007C_6B114C[];
extern M2C_UNK func_80218560_69FC60;

s32 func_80218A00_6A0100(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    void *temp_s0;
    void *temp_v0_4;
    void *temp_v0_6;

    temp_v0 = func_80034A78_35678(arg0, &func_80218560_69FC60, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    func_80013654_14254(&D_802198D4_6A0FD4);
    D_3ADCA[g_system_ptr] = 1;
    func_8001B234_1BE34(0xFF, 0xFF, 0xFF);
    temp_v0_2 = func_800133AC_13FAC(temp_v0, 0);
    temp_s0 = (void *)(((u32)temp_v0+0x5C)|0U);
    M2C_FIELD(temp_s0, s32 *, 0x34) = temp_v0_2;
    func_80012F70_13B70(temp_v0_2, 100.0f, 100.0f, 100.0f);
    func_80012F90_13B90(M2C_FIELD(temp_s0, s32 *, 0x34), 0xFF, 0xFF, 0xFF);
    func_80013014_13C14(M2C_FIELD(temp_s0, s32 *, 0x34), 0xFF, 0xFF, 0xFF);
    temp_v0_3 = func_800124D0_130D0(temp_v0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x38) = temp_v0_3;
    func_80012090_12C90(temp_v0_3, 0xC81);
    func_80012348_12F48(M2C_FIELD(temp_s0, s32 *, 0x38), -2.0f, 1.0f, 208.0f);
    func_800123A8_12FA8(M2C_FIELD(temp_s0, s32 *, 0x38), 0.0f, -12.0f, 53.0f);
    temp_v0_4 = func_800124C8_130C8(M2C_FIELD(temp_s0, s32 *, 0x38));
    M2C_FIELD(temp_v0_4, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0_4, s16 *, 0x4A) = 0;
    M2C_FIELD(temp_v0_4, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0_4, s16 *, 0x4E) = 0xF0;
    M2C_FIELD(temp_v0_4, f32 *, 0x20) = 2000.0f;
    temp_v0_5 = func_800124D0_130D0(temp_v0, 6);
    M2C_FIELD(temp_s0, s32 *, 0x3C) = temp_v0_5;
    temp_v0_6 = func_800124C8_130C8(temp_v0_5);
    M2C_FIELD(temp_v0_6, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0_6, s16 *, 0x4A) = 0;
    M2C_FIELD(temp_v0_6, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0_6, s16 *, 0x4E) = 0xF0;
    M2C_FIELD(temp_v0_6, s8 *, 0x3E) = 1;
    M2C_FIELD(temp_v0_6, f32 *, 0x20) = 2000.0f;
    temp_v0_7 = func_80219200_6A0900(temp_v0);
    M2C_FIELD(temp_s0, s32 *, 0x40) = temp_v0_7;
    func_802192F4_6A09F4(temp_v0_7, -50.0f, 69.0f, -100.0f);
    func_80219314_6A0A14(M2C_FIELD(temp_s0, s32 *, 0x40), func_08000000_6B10D0 + 0x40);
    temp_v0_8 = func_80219200_6A0900(temp_v0);
    M2C_FIELD(temp_s0, s32 *, 0x44) = temp_v0_8;
    func_802192F4_6A09F4(temp_v0_8, 32.0f, 69.0f, -100.0f);
    func_80219314_6A0A14(M2C_FIELD(temp_s0, s32 *, 0x44), func_0800007C_6B114C + 0xA4);
    return temp_v0;
}
