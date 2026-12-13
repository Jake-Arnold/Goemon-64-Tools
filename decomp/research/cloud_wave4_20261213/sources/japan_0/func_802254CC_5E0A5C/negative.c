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
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);
s32 func_802268EC_5E1E7C();
M2C_UNK func_8022697C_5E1F0C(void *, M2C_UNK, M2C_UNK, M2C_UNK);
extern u8 D_3AE22[];
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_80225D98_5E1328;
extern M2C_UNK func_80226C60_5E21F0;
extern s32 g_system_ptr;

s32 func_802254CC_5E0A5C(void *arg0, s32 arg1, s32 arg2) {
    void *player;
    if (func_802268EC_5E1E7C() == 0) {
        return 0;
    }
    M2C_FIELD(&D_80162420_163020, f32 *, 0x198) = (f32) arg1;
    M2C_FIELD(&D_80162420_163020, f32 *, 0x19C) = (f32) arg2;
    *(u8 *)(D_3AE22 + g_system_ptr) = 1;
    player = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_80162420_163020, u16 *, 0x14E) = (u16) M2C_FIELD(player, u16 *, 0x16);
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    func_8022697C_5E1F0C(arg0, 0, 0x3F000000, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = &func_80225D98_5E1328; func_80034E8C_35A8C(&func_80226C60_5E21F0);
    return 2;
}
