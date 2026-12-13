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
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

s32 func_800141C4_14DC4(M2C_UNK);
void func_80038B98_39798(M2C_UNK);
void func_80216DF8_5D22C8(void *, M2C_UNK);
void *func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
extern f32 D_08001A0C_73129C;
extern f32 D_08001A10_7312A0;
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK func_08000E90_730720;

void *func_08000F68_7307F8(void *arg0) {
    f32 scale;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08000E90_730720, 1);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x47;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x47);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x351;
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    ((void (*)(void *, M2C_UNK))func_80216DF8_5D22C8)(temp_v0, 0); scale = D_08001A0C_73129C;
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(temp_v0, u8 *, 0x74) = (u8) M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8);
    M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0xD8) + 1);
    M2C_FIELD(temp_v1, f32 *, 8) = -350.0f;
    M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) D_08001A10_7312A0;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x20) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x24) = scale;
    ((void (*)(M2C_UNK))func_80038B98_39798)(0x39);
    return temp_v0;
}
