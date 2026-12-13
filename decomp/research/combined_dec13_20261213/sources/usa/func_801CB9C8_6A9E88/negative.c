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

M2C_UNK func_80013B14_14714();
M2C_UNK func_80038BC8_397C8(u16);
M2C_UNK func_801CB460_6A9920();
M2C_UNK func_801CDE78_6AC338();
M2C_UNK osPfsInit(M2C_UNK *, void *, s32);
extern M2C_UNK D_80167170_167D70;
extern u8 D_801CE090_6AC550[];
extern u8 D_801CE2A0_6AC760[];
extern s8 D_801CE440_6AC900;
extern s8 D_801CE441_6AC901;
extern s16 D_801CE442_6AC902;
extern s16 D_801CE444_6AC904;
extern s8 D_801CE446_6AC906;
extern s16 D_801CE448_6AC908;
extern s16 D_801CE44A_6AC90A;
extern s8 D_801CE44C_6AC90C;
extern u8 D_801CE44D_6AC90D;
extern s16 D_801CE44E_6AC90E;
extern u8 D_801CE450_6AC910;
extern s8 D_801CE451_6AC911;
extern s8 D_801CE452_6AC912;
extern s8 D_801CE453_6AC913;
extern u8 D_801CE464_6AC924[];

s32 func_801CB9C8_6A9E88(void) {
    s32 i;

    D_801CE442_6AC902 = 0;
    D_801CE444_6AC904 = 0;
    D_801CE440_6AC900 = 0;
    D_801CE441_6AC901 = 0x10;
    D_801CE446_6AC906 = 0x13;
    D_801CE448_6AC908 = 0;
    D_801CE44A_6AC90A = 0;
    D_801CE44C_6AC90C = 0;
    D_801CE44D_6AC90D = 1;
    D_801CE44E_6AC90E = 0xFF;
    D_801CE450_6AC910 = 1;
    D_801CE451_6AC911 = 0;
    D_801CE452_6AC912 = 0;
    D_801CE453_6AC913 = 0;
    func_801CDE78_6AC338();
    func_80038BC8_397C8(1);
    func_80013B14_14714(2);
    func_801CB460_6A9920(D_801CE090_6AC550);
    for (i = 0; i < 4; i = (i + 1) & 0xFF) {
        if (M2C_FIELD((D_801CE090_6AC550 + (i * 4)), u8 *, 2) & 1) {
            *(D_801CE464_6AC924 + i) = 0;
            osPfsInit(&D_80167170_167D70, D_801CE2A0_6AC760 + (i * 0x68), i);
        } else {
            *(D_801CE464_6AC924 + i) = 1;
        }
    }
    if ((M2C_FIELD(D_801CE464_6AC924, u8 *, 0) != 0) && (M2C_FIELD(D_801CE464_6AC924, u8 *, 1) != 0) && (M2C_FIELD(D_801CE464_6AC924, u8 *, 2) != 0) && (M2C_FIELD(D_801CE464_6AC924, u8 *, 3) != 0)) {
        return 1;
    }
    return 0;
}
