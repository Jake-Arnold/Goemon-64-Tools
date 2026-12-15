typedef signed char s8;
extern unsigned char g_system[];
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
u8 *func_80034A78_35678(s32, void (*)(void), s32);
s32 func_80035B5C_3675C(u8 *, s32, s32);
extern s16 D_80072E04_73A04;
typedef struct {u8 pad[0x78B8];s32 owner;u8 *nodes[7];} SystemBlock;
void func_800203F4_20FF4(void);

void func_801FE138_5BA108(void) {

    u8 var_s0 = 0x1A;
    u8 *temp_v1;

    D_80072E04_73A04 = 0x43;
    (*(SystemBlock *)(g_system + 0xC8000)).nodes[0] = func_80034A78_35678((*(SystemBlock *)(g_system + 0xC8000)).owner, &func_800203F4_20FF4, 0);
    (*(SystemBlock *)(g_system + 0xC8000)).nodes[1] = func_80034A78_35678((*(SystemBlock *)(g_system + 0xC8000)).owner, &func_800203F4_20FF4, 0);

    while (var_s0--) {
        func_80035B5C_3675C((*(SystemBlock *)(g_system + 0xC8000)).nodes[1], 2, 1);
        temp_v1 = FIELD((*(SystemBlock *)(g_system + 0xC8000)).nodes[1], u8 **, 0x1C);
        FIELD(temp_v1, u8 *, 4) |= 0x80;
    }
    (*(SystemBlock *)(g_system + 0xC8000)).nodes[2] = func_80034A78_35678((*(SystemBlock *)(g_system + 0xC8000)).owner, &func_800203F4_20FF4, 0);
    (*(SystemBlock *)(g_system + 0xC8000)).nodes[3] = func_80034A78_35678((*(SystemBlock *)(g_system + 0xC8000)).owner, &func_800203F4_20FF4, 0);
    (*(SystemBlock *)(g_system + 0xC8000)).nodes[4] = func_80034A78_35678((*(SystemBlock *)(g_system + 0xC8000)).owner, &func_800203F4_20FF4, 0);
    (*(SystemBlock *)(g_system + 0xC8000)).nodes[5] = func_80034A78_35678((*(SystemBlock *)(g_system + 0xC8000)).owner, &func_800203F4_20FF4, 0);
    (*(SystemBlock *)(g_system + 0xC8000)).nodes[6] = func_80034A78_35678((*(SystemBlock *)(g_system + 0xC8000)).owner, &func_800203F4_20FF4, 0);
    D_80072E04_73A04 = 0x81;
}
