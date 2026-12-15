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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_8003454C_3514C(u8 *, s32, s16, s16);
s32 func_80038BC8_397C8(s32);
s32 func_801DACDC_596BEC(u8 *, s32);
s32 func_801E3134_59F044(void *);
s32 func_801E6F00_5A2E10(void *);
s32 func_801E74EC_5A33FC(void *);
s32 func_801E7E18_5A3D28(void *);
s32 func_801E7F08_5A3E18(void *);
s32 func_801E7FB4_5A3EC4(void *);
extern s16 D_801FC670_5B8580[];
extern u16 D_801FC678_5B8588[];
extern u8 D_8020CA6C_5C897C;

s32 func_801E73BC_5A32CC(u8 *arg0) {
    s32 temp_v0;
    u8 *temp_v1;

    temp_v1 = FIELD(arg0, u8 **, 0x5C);
    if ((FIELD(temp_v1, u8 *, 0x18) & 1) && ((temp_v0 = FIELD(arg0, u8 *, 0xCC), ((s32)temp_v0 < 0x31)) || ((s32) temp_v0 >= 0x35)) && (FIELD(temp_v1, u8 *, 0x59) == 0) && (func_801E7F08_5A3E18(arg0) == 0)) {
        temp_v0 = FIELD(arg0, u8 *, 0xCC);
        if (((s32) temp_v0 < 0xCE) && ((s32) temp_v0 < 0xDF) && (((s32) temp_v0 < 0x70) || ((s32) temp_v0 >= 0x7C))) {
            if (func_801E7E18_5A3D28(arg0) != 0) {
                func_801E3134_59F044(arg0);
            }
            func_801E74EC_5A33FC(arg0);
            func_801DACDC_596BEC(arg0, 0x33);
            if (D_8020CA6C_5C897C == 0) {
                func_80038BC8_397C8(0x26D);
            }
            func_8003454C_3514C(arg0, 1, (s16) (-D_801FC678_5B8588[FIELD(arg0, u8 *, 0x60)]), D_801FC670_5B8580[FIELD(arg0, u8 *, 0x60)]);
            func_801E6F00_5A2E10(arg0);
            func_801E7FB4_5A3EC4(arg0);
            return 1;
        }
    }
    return 0;
}
