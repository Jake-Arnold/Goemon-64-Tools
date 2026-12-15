typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000E4E4_F0E4(f32, f32, f32, f32, f32 *, f32 *, f32 *);
s32 func_8000E630_F230(f32, u16, f32 *, f32 *);
s32 func_8000E808_F408(u16, u16, u16, f32 *, f32 *, f32 *);
s32 func_80035854_36454(void (*)(void), u8 *, s32 *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
s32 func_801E1E24_60D204(u8 *, f32, f32, f32, f32, f32, f32, f32, s32, s32, s32);
extern u8 D_800BAB0;
extern s32 D_8020A7D0_635BB0;
extern u8 *D_8020EED0_63A2B0;
extern void func_801ED378_618758(void);

void func_801ECF30_618310(u8 *arg0, s32 arg1) {
    u8 *temp_s0;
    u8 *temp_s1;
    s32 unused;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;

    temp_s1 = FIELD(D_8020EED0_63A2B0, u8 **, 0x1DC);
    temp_s0 = FIELD(temp_s1, u8 **, 0x18);
    if (FIELD(temp_s1, s32 *, 0xB0) & 1) {
        FIELD(arg0, s32 *, 0x7C)++;
        if (FIELD(arg0, s32 *, 0x7C) >= 0xA) {
            FIELD(arg0, s32 *, 0x7C) = 0;
            func_8000E630_F230(30.0f, (0x400 - FIELD(temp_s0, u16 *, 0x16)), &sp78, &sp74);
            func_80035854_36454(&func_801ED378_618758, (u8 *)((u32)&D_800BAB0 + 0x40000000), &D_8020A7D0_635BB0, FIELD(temp_s0, f32 *, 8) + sp78, FIELD(temp_s0, f32 *, 0xC) - 100.0f, FIELD(temp_s0, f32 *, 0x10) + sp74, (s32) FIELD(temp_s0, u16 *, 0x14), (s32) FIELD(temp_s0, u16 *, 0x16), (s32) FIELD(temp_s0, u16 *, 0x18), 0.0f, FIELD(temp_s0, f32 *, 0x20), 0.0f, 0x4A8, 0);
        } else if (FIELD(arg0, s32 *, 0x7C) == 1) {
            func_8000E630_F230(-30.0f, (0x400 - FIELD(temp_s0, u16 *, 0x16)), &sp78, &sp74);
            func_80035854_36454(&func_801ED378_618758, (u8 *)((u32)&D_800BAB0 + 0x40000000), &D_8020A7D0_635BB0, FIELD(temp_s0, f32 *, 8) + sp78, FIELD(temp_s0, f32 *, 0xC) - 100.0f, FIELD(temp_s0, f32 *, 0x10) + sp74, (s32) FIELD(temp_s0, u16 *, 0x14), (s32) FIELD(temp_s0, u16 *, 0x16), (s32) FIELD(temp_s0, u16 *, 0x18), 0.0f, FIELD(temp_s0, f32 *, 0x20), 0.0f, 0x4A8, 0);
        }
    }
    if (FIELD(temp_s1, s32 *, 0xB0) & 2) {
        FIELD(arg0, s32 *, 0x80)++;
        if (FIELD(arg0, s32 *, 0x80) >= 5) {
            FIELD(arg0, s32 *, 0x80) = 0;
            sp70 = 30.0f;
            sp6C = -10.0f;
            sp68 = -20.0f;
            func_8000E808_F408(FIELD(temp_s0, u16 *, 0x14), FIELD(temp_s0, u16 *, 0x16), FIELD(temp_s0, u16 *, 0x18), &sp70, &sp6C, &sp68);
            sp64 = FIELD(temp_s1, f32 *, 0x70);
            sp60 = FIELD(temp_s1, f32 *, 0x74);
            sp5C = FIELD(temp_s1, f32 *, 0x78);
            func_8000E4E4_F0E4(4.0f, 0.0f, 0.0f, 0.0f, &sp64, &sp60, &sp5C);
            func_801E1E24_60D204(arg0, FIELD(temp_s0, f32 *, 0x1C) * 3.0f, FIELD(temp_s0, f32 *, 8) + sp70, FIELD(temp_s0, f32 *, 0xC) + sp6C, FIELD(temp_s0, f32 *, 0x10) + sp68, sp64, sp60, sp5C, 0xFF, 0xFF, 0xFF);
            return;
        }
        if (FIELD(arg0, s32 *, 0x80) == 2) {
            sp70 = -30.0f;
            sp6C = -10.0f;
            sp68 = -20.0f;
            func_8000E808_F408(FIELD(temp_s0, u16 *, 0x14), FIELD(temp_s0, u16 *, 0x16), FIELD(temp_s0, u16 *, 0x18), &sp70, &sp6C, &sp68);
            sp64 = FIELD(temp_s1, f32 *, 0x70);
            sp60 = FIELD(temp_s1, f32 *, 0x74);
            sp5C = FIELD(temp_s1, f32 *, 0x78);
            func_8000E4E4_F0E4(4.0f, 0.0f, 0.0f, 0.0f, &sp64, &sp60, &sp5C);
            func_801E1E24_60D204(arg0, FIELD(temp_s0, f32 *, 0x1C) * 3.0f, FIELD(temp_s0, f32 *, 8) + sp70, FIELD(temp_s0, f32 *, 0xC) + sp6C, FIELD(temp_s0, f32 *, 0x10) + sp68, sp64, sp60, sp5C, 0xFF, 0xFF, 0xFF);
        }
    }
}
