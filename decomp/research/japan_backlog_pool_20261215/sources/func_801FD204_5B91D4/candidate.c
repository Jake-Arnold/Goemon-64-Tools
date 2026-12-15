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
s32 func_80034E8C_35A8C(void (*)(void));
s32 func_80037780_38380(s32);
s32 func_80038838_39438(s32);
s32 func_801E2A90_59EA60(s32, s32);
s32 func_801EC6FC_5A86CC(s32);
s32 func_801FDC9C_5B9C6C();
s32 func_801FE25C_5BA22C();
s32 func_801FE378_5BA348(s32);
s32 func_801FED20_5BACF0(u16, u16);
s32 func_801FED94_5BAD64();
s32 func_802001B4_5BC184();
typedef struct {
    u8 pad0[0xAE06];
    u16 fAE06;
    u8 padAE08[0x2];
    u16 fAE0A;
    u8 padAE0C[0x17];
    s8 fAE23;
    s16 fAE24;
} SystemBlock;
typedef struct { u8 align[0x30000]; SystemBlock block; } GameSystem;
extern GameSystem g_system;




extern s32 g_system_ptr;
extern s32 D_80201514_5BD4E4;
extern void func_801FC580_5B8550(void);

void func_801FD204_5B91D4(s32 arg0, s32 arg1) {

    func_801FE25C_5BA22C();
    if (((*(u8 *)((u8 *)&g_system + 0xCF88D)) != 0) && ((*(u8 *)((u8 *)&g_system + 0x3AE0C)) != 0)) {
        func_801EC6FC_5A86CC(D_80201514_5BD4E4);
    }
    func_801FE378_5BA348(0);
    func_802001B4_5BC184();
    g_system.block.fAE23 = 0;
    g_system.block.fAE24 = 0x14;
    func_801FED94_5BAD64();

    if ((*(u8 *)((u8 *)&g_system + 0xCF88D)) != 0) {
        func_80038838_39438(1);
        func_801FED20_5BACF0(g_system.block.fAE06, g_system.block.fAE0A);
    } else if (FIELD(g_system_ptr, s32 *, 0x3AE04) != FIELD(g_system_ptr, s32 *, 0x3AE08)) {
        func_801FED20_5BACF0((*(u16 *)((u8 *)&g_system + 0x3AE06)), (*(u16 *)((u8 *)&g_system + 0x3AE0A)));

    }
    if ((*(u8 *)((u8 *)&g_system + 0xCF88D)) != 0) {
        func_801E2A90_59EA60(D_80201514_5BD4E4, 0xC);
    }
    func_801FDC9C_5B9C6C();
    func_80037780_38380(0);
    func_80034E8C_35A8C(&func_801FC580_5B8550);
}
