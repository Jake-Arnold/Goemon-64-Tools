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

typedef struct { u32 header[26]; } PakHeader;
typedef struct { PakHeader h; u8 pad68[0x390]; u8 first; s32 status; } Pak;
extern void func_80004900_5500(void);
extern void func_800237A4_243A4(s32);
extern s32 func_80037780_38380(s32);
extern s32 osPfsInitPak(void *, PakHeader *, s32);
extern u8 D_8016C960_16D560[];
extern u8 D_8016C982_16D582;
extern PakHeader D_8016E1E8_16EDE8;
extern Pak D_8016E258_16EE58;
extern Pak *D_8016E664_16F264;
s32 func_80022EB0_23AB0(void) {
    s32 status;
    D_8016E664_16F264 = &D_8016E258_16EE58;
    func_80004900_5500();
    if (D_8016C982_16D582 & 1) {
        osPfsInitPak(D_8016C960_16D560, &D_8016E664_16F264->h, 0);
        status = osPfsInitPak(D_8016C960_16D560, &D_8016E664_16F264->h, 0);
        if (status == 10 && !func_80037780_38380(0))
            status = 0x200;
        D_8016E664_16F264->first = 0;
    } else {
        status = 1;
        D_8016E664_16F264->first = 1;
    }
    D_8016E1E8_16EDE8 = D_8016E664_16F264->h;
    func_800237A4_243A4(status);
    D_8016E664_16F264->status = status;
    return D_8016E664_16F264->status;
}
