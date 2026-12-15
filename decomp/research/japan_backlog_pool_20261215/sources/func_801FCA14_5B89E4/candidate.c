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
s32 func_80034E8C_35A8C(void (*)(void));
s32 func_80036598_37198(s32, s32);
extern u8 D_3AE24[];
extern u8 D_3AE29[];
extern u8 D_3B01D[];
typedef struct {
    u8 pad0[0xADB6];
    u16 fADB6;
    u8 padADB8[0x12];
    s8 fADCA;
    u8 padADCB[0x219];
    s16 fAFE4;
    s16 fAFE6;
    s16 fAFE8;
    u16 fAFEA;
} SystemBlock;
extern volatile s32 g_system_ptr;
extern void *D_80201514_5BD4E4;
extern void *D_8020151C_5BD4EC;
extern void func_801FCB1C_5B8AEC(void);
extern void func_801FD330_5B9300(void);

void func_801FCA14_5B89E4(s32 arg0, s32 arg1) {
    if (func_80036598_37198(arg0, 0x20) == 0) {
        *(s16 *)(D_3AE24 + g_system_ptr) = 0x95;
        *(u8 *)(D_3B01D + g_system_ptr) = 4;
        (*(SystemBlock *)(g_system + 0x30000)).fADB6 = 1;
        if (*(u8 *)(D_3AE29 + g_system_ptr) & 0x80) {
            (*(SystemBlock *)(g_system + 0x30000)).fAFE4 = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 8);
            (*(SystemBlock *)(g_system + 0x30000)).fAFE6 = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 0xC);
            (*(SystemBlock *)(g_system + 0x30000)).fAFE8 = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
            (*(SystemBlock *)(g_system + 0x30000)).fAFEA = (u16) FIELD(D_80201514_5BD4E4, u16 *, 0x94);
            func_80034E8C_35A8C(&func_801FD330_5B9300);
            return;
        }
        (*(SystemBlock *)(g_system + 0x30000)).fADCA = 1;
        func_80034E8C_35A8C(&func_801FCB1C_5B8AEC);
    }
}
