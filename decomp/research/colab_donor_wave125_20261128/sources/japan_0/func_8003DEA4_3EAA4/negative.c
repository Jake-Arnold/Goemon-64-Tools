typedef unsigned char u8; typedef unsigned int u32; typedef int s32;
typedef struct {u32 w0,w1;} Gfx;
typedef struct {u8 pad[0x5C];u8 field5C,field5D;} VmState;
extern u8 D_8007CC30_7D830;
extern u8 D_8007D220_7DE20;
extern VmState *D_8007D290_7DE90;
extern Gfx *g_display_list_head_ptr;
extern s32 D_801CD008_1CDC08;
extern s32 D_801CD00C_1CDC0C;

void func_8003DEA4_3EAA4(void) {
    Gfx *temp_v0;
    Gfx *temp_v0_10;
    Gfx *temp_v0_11;
    Gfx *temp_v0_2;
    Gfx *temp_v0_3;
    Gfx *temp_v0_4;
    Gfx *temp_v0_5;
    Gfx *temp_v0_6;
    Gfx *temp_v0_7;
    Gfx *temp_v0_8;
    Gfx *temp_v0_9;

    temp_v0 = g_display_list_head_ptr++;
    temp_v0->w0 = 0x06000000; temp_v0->w1 = &D_8007D220_7DE20;
    temp_v0_2 = g_display_list_head_ptr++;
    temp_v0_2->w0 = 0xFD100000; temp_v0_2->w1 = &D_8007CC30_7D830;
    temp_v0_3 = g_display_list_head_ptr++;
temp_v0_3->w0 = 0xF5100000;     temp_v0_3->w1 = 0x07000000;
    temp_v0_4 = g_display_list_head_ptr++;
    temp_v0_4->w1 = 0;
    temp_v0_4->w0 = 0xE6000000;
    temp_v0_5 = g_display_list_head_ptr++;
    temp_v0_5->w0 = 0xF3000000; temp_v0_5->w1 = 0x071FF100;
    temp_v0_6 = g_display_list_head_ptr++;
    temp_v0_6->w1 = 0;
    temp_v0_6->w0 = 0xE7000000;
    temp_v0_7 = g_display_list_head_ptr++;
    temp_v0_7->w1 = 0;
    temp_v0_7->w0 = 0xF5101000;
    temp_v0_8 = g_display_list_head_ptr++;
    temp_v0_8->w0 = 0xF2000000; temp_v0_8->w1 = 0x7C03C;
    temp_v0_9 = g_display_list_head_ptr++;
    temp_v0_9->w0 = (s32) ((((((u32)D_801CD008_1CDC08 + 15U) << 2) & 0xFFF) << 0xC) | 0xE4000000 | ((((u32)D_801CD00C_1CDC0C + 15U) << 2) & 0xFFF));
    temp_v0_9->w1 = (s32) (((((u32)D_801CD008_1CDC08 << 2) & 0xFFF) << 0xC) | (((u32)D_801CD00C_1CDC0C << 2) & 0xFFF));
    temp_v0_10 = g_display_list_head_ptr++;
    temp_v0_10->w0 = 0xB4000000;
    temp_v0_10->w1 = (s32) ((((short)(D_8007D290_7DE90->field5D & 1)) & 0xFFFF) << 0x19);
    temp_v0_11 = g_display_list_head_ptr++;
temp_v0_11->w0 = 0xB3000000; temp_v0_11->w1 = 0x10000400;

    *(volatile int *)0x80000000 = 1;
}
