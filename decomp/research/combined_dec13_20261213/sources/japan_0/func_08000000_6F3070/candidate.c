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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, s32, f32, s32))func_8021B3BC_5D694C)
extern u8 func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((void (*)(void *, s32))(u32)func_8021BB68_5D70F8)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void *(*)(void *, M2C_UNK *, M2C_UNK))(u32)func_8021BF18_5D74A8)
extern u8 func_8021DAEC_5D907C[];
#define call_func_8021DAEC_5D907C ((void (*)(void *, s32, s32, s32))func_8021DAEC_5D907C)
extern u8 func_8021DB00_5D9090[];
#define call_func_8021DB00_5D9090 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DB00_5D9090)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern u8 func_8021FDD4_5DB364[];
#define call_func_8021FDD4_5DB364 ((void (*)(void *, M2C_UNK *, M2C_UNK))func_8021FDD4_5DB364)
extern u8 func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern u8 func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((void (*)(void *))func_802213C4_5DC954)
extern M2C_UNK D_080016A0_6F4710;
extern M2C_UNK func_08000F94_6F4004;
extern M2C_UNK func_080011A0_6F4210;
extern M2C_UNK func_080012FC_6F436C;

void func_08000000_6F3070(void *arg0, void *arg1) {
    void *sp4C;
    void *temp_v0_3;
    void *sp44;
    void *temp_v0_5;
    s32 sp3C;
    f32 temp_f20;

    sp3C = M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02A007E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 3;
    M2C_FIELD(arg0, s8 *, 0x8F) = 4;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x3FF;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08000F94_6F4004;
    M2C_FIELD(arg0, s8 *, 0x8D) = 3;
    M2C_FIELD(arg0, s32 *, 0xE8) = M2C_FIELD(arg0, s32 *, 0xD0);
    call_func_8021DAEC_5D907C(arg0, 0xC8, 0xC8, 0);
    call_func_8021DB18_5D90A8(arg0, 0x4B0, 0xC8, 0);
    call_func_8021DB00_5D9090(arg0, 0x14, 0x14, 0x14, 0);
    temp_f20 = 0.10000000149011612f;
    M2C_FIELD(arg1, f32 *, 0x24) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x20) = temp_f20;
    M2C_FIELD(arg1, f32 *, 0x1C) = temp_f20;
    call_func_802213C4_5DC954(arg0);
    call_func_8021B3BC_5D694C(arg0, 0, 0.16666667f, 0);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    sp4C = call_func_8021BF18_5D74A8(arg0, &func_080011A0_6F4210, 0);
    if (sp4C != NULL) {
        M2C_FIELD(sp4C, s16 *, 0x28) = 0x29;
        M2C_FIELD(sp4C, s32 *, 0x2C) = call_func_80013D54_14954(0x29);
        M2C_FIELD(arg0, void **, 0xD8) = sp4C;
        M2C_FIELD(sp4C, void **, 0xD0) = arg0;
        call_func_8021BB68_5D70F8(sp4C, 1);
        temp_v0_3 = M2C_FIELD(sp4C, void **, 0x18);
        M2C_FIELD(temp_v0_3, f32 *, 0x24) = temp_f20;
        M2C_FIELD(temp_v0_3, f32 *, 0x20) = temp_f20;
        M2C_FIELD(temp_v0_3, f32 *, 0x1C) = temp_f20;
        M2C_FIELD(sp4C, s32 *, 0x60) = 0x02A007E1;
    }
    sp44 = call_func_8021BF18_5D74A8(arg0, &func_080012FC_6F436C, 0);
    if (sp44 != NULL) {
        M2C_FIELD(sp44, s16 *, 0x28) = 0x29;
        M2C_FIELD(sp44, s32 *, 0x2C) = call_func_80013D54_14954(0x29);
        M2C_FIELD(arg0, void **, 0xDC) = sp44;
        M2C_FIELD(sp44, void **, 0xD0) = arg0;
        call_func_8021BB68_5D70F8(sp44, 2);
        temp_v0_5 = M2C_FIELD(sp44, void **, 0x18);
        M2C_FIELD(temp_v0_5, f32 *, 0x24) = temp_f20;
        M2C_FIELD(temp_v0_5, f32 *, 0x20) = temp_f20;
        M2C_FIELD(temp_v0_5, f32 *, 0x1C) = temp_f20;
        M2C_FIELD(sp44, s32 *, 0x60) = 0x02A007E1;
    }
    if (sp3C != 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 0x80000);
    }
    call_func_8021FDD4_5DB364(arg0, &D_080016A0_6F4710, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
