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
extern struct {
    u8 pad0[0xADE6];
    u16 fADE6;
    u8 padADE8[0xA];
    u16 fADF2;
    u8 padADF4[0x8];
    u16 fADFC;
    u16 fADFE;
} D_800BCCC0_BD8C0;
extern s32 D_8015C5C8_15D1C8;
extern s32 D_8015C608_15D208[];
extern u16 *D_80209954_5C5864[];

u16 func_801F9EE4_5B5DF4(u16 arg0) {

    u16 var_v1;

    var_v1 = D_80209954_5C5864[FIELD(D_8015C5C8_15D1C8, u8 *, 0x3ADF6)][FIELD(D_8015C5C8_15D1C8, u16 *, 0x3ADF8)];
    if ((D_800BCCC0_BD8C0.fADE6 == 0) && (var_v1 == 0x24) && (D_8015C608_15D208[0xB4 / 4] != 0)) {
        var_v1 = 0x23;
    }
    if ((D_800BCCC0_BD8C0.fADF2 == 0x1D1) && (D_800BCCC0_BD8C0.fADFE == 0)) {
        var_v1 = 0x24;
    }
    if ((D_800BCCC0_BD8C0.fADFC == 0x1D2) && (D_8015C608_15D208[0xB4 / 4] != 0)) {
        var_v1 = 0x18;
    }

    if ((arg0 == 0x18) && (var_v1 == 0x16)) {
        var_v1 = 0x18;

    }
    if ((var_v1 == 0x1E) && (D_8015C608_15D208[0x218 / 4] != 0)) {
        var_v1 = 0x1F;
    }
    if ((D_800BCCC0_BD8C0.fADF2 == 0x167) && (D_8015C608_15D208[0xA0 / 4] != 0)) {
        var_v1 = 0x6B;
    }
    if (D_800BCCC0_BD8C0.fADFC == 0x14E) {
        var_v1 = 0x53;
    }
    if (((D_800BCCC0_BD8C0.fADF2 == 0x1A) || (D_800BCCC0_BD8C0.fADF2 == 0x16)) && (D_8015C608_15D208[0x254 / 4] != 0)) {
        var_v1 = 0x1B;
    }
    return var_v1;
}
