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
void func_80034E8C_35A8C(M2C_UNK *);
void func_8021DAEC_5D907C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void func_8021DB18_5D90A8(void *, M2C_UNK, M2C_UNK, M2C_UNK);
void *func_80222B58_5DE0E8(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32);
extern M2C_UNK func_08001E04_6EA554;
extern M2C_UNK func_08002238_6EA988;

void func_08001CE0_6EA430(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    s32 temp_v0_2;

    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)(arg0, 0, 0, 0);
    ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0x78, 0x78, 0);
    if (!(M2C_FIELD(arg0, u16 *, 0x8A) & 3)) {
        temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, &func_08002238_6EA988, 0, 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x26;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_80013D54_14954)(0x26);
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (temp_v0_2 - 1);
    if (temp_v0_2 == 0) {
        M2C_FIELD(arg0, u16 *, 0x8A) = 0xAU;
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DAEC_5D907C)(arg0, 0xB4, 0x10E, 0);
        ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)(arg0, 0x78, 0x78, 0);
        ((void (*)(M2C_UNK *))func_80034E8C_35A8C)(&func_08001E04_6EA554);
    }
}
