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
s32 func_80034728_35328(s32, s32, s32);
s32 func_80034E8C_35A8C(void (*)(void));
s32 func_80038838_39438(s32);
s32 func_801FDCEC_5B9CBC();
s32 func_801FDDE4_5B9DB4();
s32 func_801FED94_5BAD64();
typedef struct {
    u8 pad0[0xADB6];
    u16 fADB6;
    u8 padADB8[0x12];
    s8 fADCA;
    u8 padADCB[0x27];
    u16 fADF2;
    u8 padADF4[0x14];
    s32 fAE08;
    u8 padAE0C[0x17];
    s8 fAE23;
    s16 fAE24;
    s16 fAE26;
    u8 padAE28[0x1];
    s8 fAE29;
    u8 padAE2A[0x1B6];
    u16 fAFE0;
    u8 padAFE2[0x5A];
    s32 fB03C;
} SystemBlock;
typedef struct { u8 align[0x30000]; SystemBlock block; } GameSystem;
extern GameSystem g_system;


extern void func_801FC17C_5B814C(void);

void func_801FC0C0_5B8090(s32 arg0, s32 arg1) {
    g_system.block.fADB6 = (s16)1;
    (*(s8 *)((u8 *)&g_system + 0xCF8A2)) = 1;
    g_system.block.fADCA = 1;
    g_system.block.fADF2 = (u16) g_system.block.fAFE0;
    func_801FDCEC_5B9CBC();
    g_system.block.fAE29 = 0;
    (*(s8 *)((u8 *)&g_system + 0xCF898)) = 0;
    g_system.block.fAE24 = 0x14;
    g_system.block.fAE26 = 0;
    g_system.block.fAE23 = 0;
    g_system.block.fB03C = 0;
    g_system.block.fAE08 = 0;
    func_801FDDE4_5B9DB4();
    func_80038838_39438(1);
    func_801FED94_5BAD64();
    func_80034728_35328(arg0, 0, 0x47);
    func_80034E8C_35A8C(&func_801FC17C_5B814C);
}
