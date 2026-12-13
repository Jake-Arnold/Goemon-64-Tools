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
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
void *func_8000DBF0_E7F0(void *, M2C_UNK, M2C_UNK, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_80014840_15440(void *, M2C_UNK, M2C_UNK);  /* extern */
void *func_80024670_25270();                        /* extern */
M2C_UNK func_80034B24_35724(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_80035020_35C20();                      /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern f32 D_8020D220_638600;
extern f32 D_8020D224_638604;
extern f32 D_8020D228_638608;
extern u8 func_080046B8_6B7958;
extern M2C_UNK func_80024160_24D60;
extern M2C_UNK func_801D0D44_5FC124;
extern M2C_UNK func_801D10E4_5FC4C4;

void func_801D0F90_5FC370(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    f32 scale;

    temp_v0 = func_80024670_25270();
    if (temp_v0 == NULL) {
        func_80035020_35C20();
        return;
    }
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 4) = 0xF;
    M2C_FIELD(temp_v0, s32 *, 8) = 0xF;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x7D0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x7D0;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x5643;
    {s32 token = func_80014840_15440(&func_080046B8_6B7958 + 0x68, 0x4B4, 0x7D0);
    scale = D_8020D220_638600; M2C_FIELD(temp_v0, s32 *, 0x30) = token;}
    M2C_FIELD(temp_v0, f32 *, 0x38) = 5.0f;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_8020D224_638604;
    M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) D_8020D228_638608;
    M2C_FIELD(temp_v0, u8 *, 0x24) = 0x20;
    M2C_FIELD(temp_v0, u8 *, 0x25) = 0x20;
    M2C_FIELD(temp_v0, u8 *, 0x26) = 0xFF;
    M2C_FIELD(temp_v0, u8 *, 0x27) = 0xC0;
    M2C_FIELD(func_8000DBF0_E7F0(arg0, 0, 0, 0.0f, -30.0f, -640.0f, 0, 0, 0, scale, scale, scale, 0, 0), s8 *, 5) = 6;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20) = &func_801D0D44_5FC124;
    func_8003521C_35E1C(&func_80024160_24D60);
    func_80034B24_35724(&func_801D10E4_5FC4C4, 0);
}
