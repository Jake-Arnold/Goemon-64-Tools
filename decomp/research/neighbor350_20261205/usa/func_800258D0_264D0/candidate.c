typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct{u32 hi,lo;} Gfx;
u8 *func_80026FE8_27BE8(void *, u8, M2C_UNK *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_8006DEE0_6EAE0;

void func_800258D0_264D0(u8 *arg0, void **arg1, s32 arg2) {
    u8 *temp_a0;
    u8 *temp_v0;

    temp_a0 = *arg1;
    M2C_FIELD((arg0 + (arg2 * 4)), void **, 0x74) = temp_a0;
    temp_v0 = func_80026FE8_27BE8(temp_a0, M2C_FIELD(arg0, u8 *, 0x27), &D_8006DEE0_6EAE0, 2, 0x100, M2C_FIELD(arg0, s32 *, 0x30), 0x40, 0x20, 0, 5, 0x1E, 0, 6, 5);
    temp_a0 = temp_v0;
    if (M2C_FIELD(arg0, s32 *, 0) & 0x4000) {
{Gfx *pkt=(Gfx*)temp_a0;temp_a0+=8; pkt->hi=0xB900031D; pkt->lo=0xC81045D8;}
    }
    *arg1 = temp_a0;
}
