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
s32 func_801D7CF8_593CC8(u8, void *);
s32 func_801FE890_5BA860();
extern u8 D_3AE29[];
typedef struct {
    u8 pad0[0xADE4];
    u8 fADE4;
    u8 padADE5[0x47];
    s32 fAE2C;
    u16 fAE30;
} SystemBlock;
typedef struct { u8 align[0x30000]; SystemBlock block; } GameSystem;
extern GameSystem g_system;
extern s32 g_system_ptr;
extern void *D_80201534_5BD504;

void func_801FE378_5BA348(u8 arg0) {

    func_801FE890_5BA860();
    switch (g_system.block.fADE4) {
    case 0:
        if (FIELD(D_80201534_5BD504, u8 *, 0xBC) == 0x10) {
            FIELD(D_80201534_5BD504, f32 *, 0x74) = 35.0f;
        } else {
            FIELD(D_80201534_5BD504, f32 *, 0x74) = 80.0f;
        }
        break;
    case 1:
        if (FIELD(D_80201534_5BD504, u8 *, 0xBC) == 0x10) {
            FIELD(D_80201534_5BD504, f32 *, 0x74) = 45.0f;
        } else {
            FIELD(D_80201534_5BD504, f32 *, 0x74) = 90.0f;
        }
        break;
    default:
    case 2:
        if (FIELD(D_80201534_5BD504, u8 *, 0xBC) == 0x10) {
            FIELD(D_80201534_5BD504, f32 *, 0x74) = 32.0f;
        } else {
            FIELD(D_80201534_5BD504, f32 *, 0x74) = 90.0f;
        }
        break;
    }
    func_801D7CF8_593CC8(arg0, &g_system.block);
    if (*(u8 *)(D_3AE29 + g_system_ptr) & 8) {

        FIELD(D_80201534_5BD504, f32 *, 0x74) = (f32)(u32)g_system.block.fAE2C;
        FIELD(D_80201534_5BD504, u8 *, 0xBC) = (u8) g_system.block.fAE30;
    }
}
