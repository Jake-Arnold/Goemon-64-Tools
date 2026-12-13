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
typedef s32 M2C_UNK;
typedef s32 M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)
void alSynSetPan(s32,u8 *,u8);
extern s32 alGlobals;
extern u8 D_801CCE68_1CDA68;
extern u8 D_80178140_178D40[];
typedef struct { u32 active; u8 pad[2]; u8 flags; u8 gap[0x51]; u16 pan; u8 tail[0x56]; } Voice;
extern Voice D_80178300_178F00[];
extern Voice *D_80178E00_179A00;

void func_80039BF4_3A7F4(void) {
    int i;
    Voice *v;
    if (D_801CCE68_1CDA68 != 0) {
        D_801CCE68_1CDA68 = 0;
        for (i=0; i<16; i++) {
            D_80178E00_179A00 = &D_80178300_178F00[i];
            if (D_80178E00_179A00->active) {
                D_80178E00_179A00->flags |= 1;
                alSynSetPan(alGlobals, &D_80178140_178D40[i*28], (D_80178E00_179A00->pan >> 8) & 0x7E);
            }
        }
    }
}
