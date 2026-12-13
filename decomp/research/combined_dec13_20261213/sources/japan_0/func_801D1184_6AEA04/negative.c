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

M2C_UNK func_800136A4_142A4();
M2C_UNK func_80038838_39438(u16);
M2C_UNK func_801D0B90_6AE410();
M2C_UNK func_801D3634_6B0EB4();
M2C_UNK osPfsInit(M2C_UNK *, void *, s32);
extern M2C_UNK D_8016C960_16D560;
extern u8 D_801D3850_6B10D0[];
extern u8 D_801D3A60_6B12E0[];
extern s8 D_801D3C00_6B1480;
extern s8 D_801D3C01_6B1481;
extern s16 D_801D3C02_6B1482;
extern s16 D_801D3C04_6B1484;
extern s8 D_801D3C06_6B1486;
extern s16 D_801D3C08_6B1488;
extern s16 D_801D3C0A_6B148A;
extern s8 D_801D3C0C_6B148C;
extern u8 D_801D3C0D_6B148D;
extern s16 D_801D3C0E_6B148E;
extern u8 D_801D3C10_6B1490;
extern s8 D_801D3C11_6B1491;
extern s8 D_801D3C12_6B1492;
extern s8 D_801D3C13_6B1493;
extern u8 D_801D3C24_6B14A4[];

s32 func_801D1184_6AEA04(void) {
    s32 i;

    D_801D3C02_6B1482 = 0;
    D_801D3C04_6B1484 = 0;
    D_801D3C00_6B1480 = 0;
    D_801D3C01_6B1481 = 0x10;
    D_801D3C06_6B1486 = 0x13;
    D_801D3C08_6B1488 = 0;
    D_801D3C0A_6B148A = 0;
    D_801D3C0C_6B148C = 0;
    D_801D3C0D_6B148D = 1;
    D_801D3C0E_6B148E = 0xFF;
    D_801D3C10_6B1490 = 1;
    D_801D3C11_6B1491 = 0;
    D_801D3C12_6B1492 = 0;
    D_801D3C13_6B1493 = 0;
    func_801D3634_6B0EB4();
    func_80038838_39438(1);
    func_800136A4_142A4(2);
    func_801D0B90_6AE410(D_801D3850_6B10D0);
    for (i = 0; i < 4; i = (i + 1) & 0xFF) {
        if (M2C_FIELD((D_801D3850_6B10D0 + (i * 4)), u8 *, 2) & 1) {
            *(D_801D3C24_6B14A4 + i) = 0;
            osPfsInit(&D_8016C960_16D560, D_801D3A60_6B12E0 + (i * 0x68), i);
        } else {
            *(D_801D3C24_6B14A4 + i) = 1;
        }
    }
    if ((M2C_FIELD(D_801D3C24_6B14A4, u8 *, 0) != 0) && (M2C_FIELD(D_801D3C24_6B14A4, u8 *, 1) != 0) && (M2C_FIELD(D_801D3C24_6B14A4, u8 *, 2) != 0) && (M2C_FIELD(D_801D3C24_6B14A4, u8 *, 3) != 0)) {
        return 1;
    }
    return 0;
}
