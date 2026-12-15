typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_8000DCD0_E8D0(u8 *, s32 *, s32, s32, s32, s32);
u8 *func_800354C4_360C4(void (*)(void), u32, s32 *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 D_800F3B0;
extern s32 D_8020FCE8_63A768;
extern s32 D_80210250_63ACD0;
extern void func_801F06B4_61B134(void);

u8 *func_801F05B0_61B030(u8 *arg0) {
    u8 *temp_v0;
    u8 *temp_v1;
    u8 *temp_t0;
    s32 word;

    temp_v1 = FIELD(arg0, u8 **, 0x18);
    temp_v0 = func_800354C4_360C4(&func_801F06B4_61B134, (u32)&D_800F3B0 + 0x40000000, &D_80210250_63ACD0, FIELD(temp_v1, f32 *, 8), FIELD(temp_v1, f32 *, 0xC), FIELD(temp_v1, f32 *, 0x10), (s32) FIELD(temp_v1, u16 *, 0x14), (s32) FIELD(temp_v1, u16 *, 0x16), (s32) FIELD(temp_v1, u16 *, 0x18), FIELD(temp_v1, f32 *, 0x1C), FIELD(temp_v1, f32 *, 0x20), FIELD(temp_v1, f32 *, 0x24), 0x4B0, 0);
    if (temp_v0 != NULL) {
        temp_t0 = FIELD(temp_v0, u8 **, 0x18);
        FIELD(temp_v0, u8 **, 0x90) = temp_v1;
        FIELD(temp_v0, s32 *, 0x94) = 0xB4;
        FIELD(temp_t0, s8 *, 5) = 6;
        word = func_8000DCD0_E8D0(temp_v0, &D_8020FCE8_63A768, 0xFF, 0, 0, FIELD(temp_v0, s32 *, 0x94)) | 0x40000000;
        FIELD(temp_t0, s32 *, 0x30) = word | 0x20000000;
    }
    return temp_v0;
}
