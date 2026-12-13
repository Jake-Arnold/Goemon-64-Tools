typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct { u8 tail[28]; } ALVoice;
typedef struct { u8 pad[0x58]; u16 pan; } Voice;
extern u8 D_801C09D0_1C15D0, D_801C09CC_1C15CC;
extern Voice *D_801C1728_1C2328;
extern void *D_8007A230_7AE30;
extern ALVoice D_801C0A68_1C1668[];
extern void alSynSetPan(void *, ALVoice *, u8);

void func_8003BCFC_3C8FC(void) {
    u8 pan;
    if (D_801C09D0_1C15D0) {
        pan = 64;
    } else {
        pan = (D_801C1728_1C2328->pan >> 8) & 0x7F;
    }
    alSynSetPan(D_8007A230_7AE30, &D_801C0A68_1C1668[D_801C09CC_1C15CC], pan);
}
