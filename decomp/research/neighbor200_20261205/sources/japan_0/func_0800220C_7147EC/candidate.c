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

extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((M2C_UNK (*)(void *, s32))func_8021BB68_5D70F8)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern f32 D_080025A4_714B84;
extern M2C_UNK func_08002200_7147E0;

void *func_0800220C_7147EC(void *arg0) {
    void *temp_v0;
    void *temp_v1;

    temp_v0 = call_func_8021BF18_5D74A8(arg0, &func_08002200_7147E0, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x35;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x35);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x33F;
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x20;
    call_func_8021BB68_5D70F8(temp_v0, 0);
    { f32 scale=D_080025A4_714B84;
    temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(temp_v1, f32 *, 0x24) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x20) = scale;
    M2C_FIELD(temp_v1, f32 *, 0x1C) = scale;
    M2C_FIELD(temp_v1, s16 *, 0x16) = 0x200;
    M2C_FIELD(temp_v1, f32 *, 8) = 480.0f;
    M2C_FIELD(temp_v1, f32 *, 0xC) = 110.0f;
    M2C_FIELD(temp_v1, f32 *, 0x10) = 91.0f;
    } return temp_v0;
}
