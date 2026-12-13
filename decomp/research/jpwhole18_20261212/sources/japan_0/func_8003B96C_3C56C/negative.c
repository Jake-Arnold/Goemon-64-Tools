typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct { u8 tail[28]; } ALVoice;
typedef struct { u8 pad[0x58]; u16 pan; } Voice;
extern u8 D_801CCE68_1CDA68, D_801CCE64_1CDA64;
extern Voice *D_80178E00_179A00;
extern void *alGlobals;
extern ALVoice D_80178140_178D40[];
extern void alSynSetPan(void *, ALVoice *, u8);

void func_8003B96C_3C56C(void) {
    u8 pan;
    if (D_801CCE68_1CDA68) {
        pan = 63;
    } else {
        pan = (D_80178E00_179A00->pan >> 8) & 0x7F;
    }
    alSynSetPan(alGlobals, &D_80178140_178D40[D_801CCE64_1CDA64], pan);
}
