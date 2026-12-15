typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))

typedef union { struct { u32 w0, w1; } words; unsigned long long packed; } Gfx;
void func_8001791C_1851C(void *, void *);
void func_8001E108_1ED08(void *, f32, f32, f32);
extern s32 D_80071120_71D20;
extern Gfx *g_display_list_head_ptr;
extern s32 D_8016DC84_16E884;
extern u8 *D_8016DC88_16E888;
extern s32 D_8016DC90_16E890;
extern s32 D_8016DCD8_16E8D8;
extern s32 D_8016DCDC_16E8DC;

void func_80016634_17234(void) {
    s32 i;
    if (!D_8016DC84_16E884) {
        func_8001E108_1ED08(&D_8016DC90_16E890, 0, 0, 0);
        func_8001791C_1851C(&D_80071120_71D20, &D_8016DC90_16E890);
    }
    if (D_8016DCD8_16E8D8 >= 0) {
        if (!D_8016DCD8_16E8D8)
            D_8016DCD8_16E8D8++;
        D_8016DCDC_16E8DC = D_8016DCD8_16E8D8;
        { Gfx *p = g_display_list_head_ptr++;
        p->words.w1 = 0;
        p->words.w0 = 0xE7000000; }
        { Gfx *p = g_display_list_head_ptr++;
        p->packed = 0xB700000000020000ULL; }
        { Gfx *p = g_display_list_head_ptr++;
        p->words.w0 = 0xBC000003;
        p->words.w1 = (D_8016DCDC_16E8DC << 5) + 0x80000020; }
        for (i = 0; i < D_8016DCDC_16E8DC; ++i) {
            { Gfx *p = g_display_list_head_ptr++;
            p->words.w0 = 0x03000000 | (((i*2 + 0x86) & 0xff) << 16) | 16;
            p->words.w1 = (u32)((u32)D_8016DC88_16E888 + i*16 + 8); }
        }
        { Gfx *p = g_display_list_head_ptr++;
        p->words.w0 = 0x03000000 | (((D_8016DCDC_16E8DC*2 + 0x86) & 0xff) << 16) | 16;
        p->words.w1 = (u32)D_8016DC88_16E888; }
    }
    D_8016DCD8_16E8D8 = -1;
}
