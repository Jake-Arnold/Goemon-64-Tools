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
typedef struct {
    u8 pad0[0xADE6];
    u16 fADE6;
    u8 padADE8[0xA];
    u16 fADF2;
    u8 padADF4[0x8];
    u16 fADFC;
    u16 fADFE;
} SystemBlock;
typedef struct { u8 align[0x30000]; SystemBlock block; } GameSystem;
extern GameSystem g_system;
extern s32 g_system_ptr;
extern s32 D_80161DF8_1629F8[];
extern u16 *D_8020E844_5CA814[];

u16 func_801FEDEC_5BADBC(u16 arg0) {

    u16 var_v1;

    var_v1 = D_8020E844_5CA814[FIELD(g_system_ptr, u8 *, 0x3ADF6)][FIELD(g_system_ptr, u16 *, 0x3ADF8)];
    if ((g_system.block.fADE6 == 0) && (var_v1 == 0x24) && (D_80161DF8_1629F8[0xB4 / 4] != 0)) {
        var_v1 = 0x23;
    }
    if ((g_system.block.fADF2 == 0x1D1) && (g_system.block.fADFE == 0)) {
        var_v1 = 0x24;
    }
    if ((g_system.block.fADFC == 0x1D2) && (D_80161DF8_1629F8[0xB4 / 4] != 0)) {
        var_v1 = 0x18;
    }

    if ((arg0 == 0x18) && (var_v1 == 0x16)) {
        var_v1 = 0x18;

    }
    if ((var_v1 == 0x1E) && (D_80161DF8_1629F8[0x218 / 4] != 0)) {
        var_v1 = 0x1F;
    }
    if ((g_system.block.fADF2 == 0x167) && (D_80161DF8_1629F8[0xA0 / 4] != 0)) {
        var_v1 = 0x6C;
    }
    if (g_system.block.fADFC == 0x14E) {
        var_v1 = 0x53;
    }
    if (((g_system.block.fADF2 == 0x1A) || (g_system.block.fADF2 == 0x16)) && (D_80161DF8_1629F8[0x254 / 4] != 0)) {
        var_v1 = 0x1B;
    }
    return var_v1;
}
