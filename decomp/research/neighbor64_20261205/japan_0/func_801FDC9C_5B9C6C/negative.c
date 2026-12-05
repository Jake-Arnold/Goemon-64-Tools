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

typedef struct {
    u8 pad0[0xADB6];
    s16 unkADB6;
    u8 padADB8[0x12];
    s8 unkADCA;
    u8 padADCB[0x55];
    s8 unkAE20;
    s8 unkAE21[2];
    s8 unkAE23;
    s8 unkAE24[5];
    s8 unkAE29;
    u8 padAE2A[0x1F3];
    s8 unkB01D;
} UnkBCCC0;

typedef struct {
    u8 pad0[0xF88D];
    s8 unkF88D;
    u8 padF88E[6];
    s32 unkF894;
    s8 unkF898;
} Unk14CCC0;




extern union {struct {char _pad[196608];UnkBCCC0 data;} group;
struct {char _pad[786432];Unk14CCC0 data;} s2;
u8 storage[0xd0000];} g_system;
#define GROUP g_system.group.data
#define S2 g_system.s2.data
void func_801FDC9C_5B9C6C(void) {
    S2.unkF88D = 0;
    GROUP.unkAE29 = 0;
    S2.unkF898 = 0;
    S2.unkF894 = 0;
    GROUP.unkAE23 = 0;
    GROUP.unkAE20 = 0;
    GROUP.unkB01D = 6;
    GROUP.unkADCA = 2;
    GROUP.unkADB6 = 0;
}
