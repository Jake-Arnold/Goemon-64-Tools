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

extern s32 func_80013D54_14954();
extern M2C_UNK func_80038808_39408();
extern M2C_UNK func_8021BB68_5D70F8();
extern void * func_8021BF18_5D74A8();
extern M2C_UNK func_8021DB18_5D90A8();
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08000DB8_738098;

void *func_08000EAC_73818C(void *arg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = ((void * (*)())func_8021BF18_5D74A8)(arg0, &func_08000DB8_738098, 5);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x49;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)())func_80013D54_14954)(0x49);
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x350;
    ((M2C_UNK (*)())func_8021BB68_5D70F8)(temp_v0, 4);
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x4006E0;
    M2C_FIELD(temp_v0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    M2C_FIELD(temp_v1, s16 *, 0x14) = 0;
    M2C_FIELD(temp_v1, s16 *, 0x16) = 0;
    M2C_FIELD(temp_v1, s16 *, 0x18) = 0;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = 0.2f;
    M2C_FIELD(temp_v1, f32 *, 0x20) = 0.2f;
    M2C_FIELD(temp_v1, f32 *, 0x24) = 0.2f;
    M2C_FIELD(temp_v1, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_v1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_v1, f32 *, 0xC) = 30.0f;
    ((M2C_UNK (*)())func_8021DB18_5D90A8)(temp_v0, 0xC8, 0, 0);
    ((M2C_UNK (*)())func_80038808_39408)(0x39);
    return temp_v0;
}
