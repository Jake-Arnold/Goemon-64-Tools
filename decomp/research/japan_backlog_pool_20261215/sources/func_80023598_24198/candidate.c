typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define NULL ((void *)0)

extern u8 *D_8016E664_16F264;
extern s32 osPfsFileState(void *, s32, void *);
typedef struct { unsigned char d[32]; } OtherSlot;
typedef struct {
    unsigned char pad[0x1B0];
    OtherSlot slots[16];
    unsigned char flag[16];
    unsigned char pad3C0[0x30];
    int index, reserved[2], status;
} OtherHeldPak;

s32 func_80023598_24198(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        ((OtherHeldPak *)D_8016E664_16F264)->flag[i] = osPfsFileState((void *)D_8016E664_16F264, i, &((OtherHeldPak *)D_8016E664_16F264)->slots[i]);
        if (((OtherHeldPak *)D_8016E664_16F264)->flag[i] == 4 || ((OtherHeldPak *)D_8016E664_16F264)->flag[i] == 2 || ((OtherHeldPak *)D_8016E664_16F264)->flag[i] == 3) {
            ((OtherHeldPak *)D_8016E664_16F264)->status = ((OtherHeldPak *)D_8016E664_16F264)->flag[i];
            return ((OtherHeldPak *)D_8016E664_16F264)->status;
        }
    }
    ((OtherHeldPak *)D_8016E664_16F264)->status = 0;
    return ((OtherHeldPak *)D_8016E664_16F264)->status;
}
