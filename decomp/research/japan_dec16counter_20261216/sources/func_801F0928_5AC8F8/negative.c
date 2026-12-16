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
void *func_80034A78_35678(void *, void *, u16);
void *func_80035B5C_3675C(void *, s16, u8);
void *func_801E19A4_59D974(s32, u8 *, void *, u32, u32, u32, u32, u32, u32, u32);
void func_801F0A44_5ACA14(u8 *, u8 *);
void func_801F33C8_5AF398(u8 *, void *);
extern void *D_80209758_5C5728[];
extern u8 D_80209B18_5C5AE8;
typedef struct {u8 a[7];} Palette;
extern Palette D_80209BB8_5C5B88;

void func_801F0928_5AC8F8(u8 *arg0, u8 arg1, s32 arg2) {
    s32 padNew[2];
    u8 *sp4C;
    u8 *temp_s0;
    u8 *temp_v0;
    Palette sp3C;

    sp4C = FIELD(arg0, u8 **, 0x5C);
    sp3C = D_80209BB8_5C5B88;
    temp_v0 = func_80034A78_35678(arg0,D_80209758_5C5728[arg1], 0);
    if (temp_v0 != 0) {
        if (func_80035B5C_3675C(temp_v0, 2, 3) != 0) {
            func_801F0A44_5ACA14(temp_v0, sp4C);
            temp_s0 = temp_v0 + 0x9C;
            func_801F33C8_5AF398(temp_s0, &sp3C);
            func_801E19A4_59D974(1, temp_v0 + 0xA4, (void *) ((u32) &D_80209B18_5C5AE8 | 0x20000000), FIELD(temp_s0, u8 *, 1), (s32) FIELD(temp_s0, u8 *, 2), (s32) FIELD(temp_s0, u8 *, 3), (s32) FIELD(temp_s0, u8 *, 4), (s32) FIELD(temp_s0, u8 *, 5), (s32) FIELD(temp_s0, u8 *, 6), (s32) FIELD(temp_s0, u8 *, 0));
        } else {
            FIELD(temp_v0, s8 *, 0x65) = 1;
            return;
        }
        FIELD(temp_v0, u8 **, 0x5C) = sp4C;
        FIELD(temp_v0, u8 *, 0x64) = arg1;
        FIELD(temp_v0, s8 *, 0x60) = 0;
    }
}
