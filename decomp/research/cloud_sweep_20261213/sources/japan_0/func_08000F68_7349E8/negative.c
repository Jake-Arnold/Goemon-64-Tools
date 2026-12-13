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

s32 func_80013D54_14954(M2C_UNK);
void func_80038808_39408(M2C_UNK);
void func_8021BB68_5D70F8(void *, M2C_UNK);
void *func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK);
extern f32 D_08001A0C_73548C;
extern f32 D_08001A10_735490;
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08000E90_734910;

void *func_08000F68_7349E8(void *arg0) {
    f32 scale;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_08000E90_734910, 1);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x47;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x47);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x351;
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    ((void (*)(void *, M2C_UNK))func_8021BB68_5D70F8)(temp_v0, 0); scale = D_08001A0C_73548C;
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(temp_v0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    M2C_FIELD(temp_v1, f32 *, 8) = -350.0f;
    M2C_FIELD(temp_v1, f32 *, 0xC) = (f32) D_08001A10_735490;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x20) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x24) = scale;
    ((void (*)(M2C_UNK))func_80038808_39408)(0x39);
    return temp_v0;
}
