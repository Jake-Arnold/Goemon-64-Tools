typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
void func_8022A394_5E5924(u8 *arg0, s32 arg1);
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
u8 *func_80014480_15080();
s32 func_80034E8C_35A8C();
extern u8 *g_system_ptr;
extern void *D_801624C8_1630C8[];
extern u8 *D_8020151C_5BD4EC;
extern u16 D_8023D660_5F8BF0;
extern s32 D_80240124_5FB6B4;
extern s32 D_80240128_5FB6B8;

void func_8022A23C_5E57CC(u8 *arg0, s32 arg1) {
    u8 *temp_v0;
    u8 *temp_v0_2;

    if (D_801624C8_1630C8[44] == NULL) {
        temp_v0 = func_80014480_15080(g_system_ptr + 0xC7FA4, 0x400);
        FIELD(arg0, u8 **, 0xC0) = temp_v0;
        D_801624C8_1630C8[44] = temp_v0;
    } else {
        FIELD(arg0, u8 **, 0xC0) = (u8 *) D_801624C8_1630C8[44];
    }
    temp_v0_2 = FIELD(arg0, u8 **, 0xC0);
    FIELD(arg0, s16 *, 0xC8) = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 8);
    FIELD(arg0, s16 *, 0xCA) = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 0xC);
    FIELD(arg0, s16 *, 0xCC) = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
    FIELD(arg0, u16 *, 0xE8) = 0x64U;
    FIELD(temp_v0_2, s16 *, 0) = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 8);
    FIELD(temp_v0_2, s16 *, 2) = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 0xC);
    FIELD(temp_v0_2, s16 *, 4) = (s16) (s32) FIELD(D_8020151C_5BD4EC, f32 *, 0x10);
    if (D_80240128_5FB6B8 == 2) {
        FIELD(temp_v0_2, u16 *, 6) = FIELD(arg0, u16 *, 0xE8) = D_8023D660_5F8BF0;
    } else {
        FIELD(temp_v0_2, u16 *, 6) = (u16) FIELD(D_8020151C_5BD4EC, u16 *, 0x16);
    }
    temp_v0_2 += 8;
    FIELD(arg0, u8 **, 0xC0) = temp_v0_2;
    D_80240124_5FB6B4 = 0;
    func_80034E8C_35A8C(func_8022A394_5E5924);
}
