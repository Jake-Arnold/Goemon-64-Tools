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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
M2C_UNK func_80007D0C_890C();
extern s32 D_8016D458_16E058[160];
extern s32 D_8016D6D8_16E2D8[48];
extern M2C_UNK D_C5F78;
extern s32 g_system_ptr;

void func_8000FF6C_10B6C(void) {
    s32 *var_v0_2;
    s32 *var_v0;
    s32 var_v1_2;

    *(s32 **)((u8 *)&D_C5F78 + g_system_ptr) = D_8016D458_16E058;
    func_80007D0C_890C();
    var_v0 = D_8016D458_16E058;
    for (var_v1_2 = 0; var_v1_2 < 0xA0U; var_v1_2++) {
        *var_v0++ = 0;
    }
    var_v0_2 = D_8016D6D8_16E2D8;
    var_v1_2 = 0;
    do {
        *var_v0_2 = 0;
        var_v0_2++;
        var_v1_2 += 2;
    } while (var_v1_2 < 48U);
}
