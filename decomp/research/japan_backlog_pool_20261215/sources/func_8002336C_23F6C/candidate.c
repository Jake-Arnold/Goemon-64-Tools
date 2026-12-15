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

typedef struct { u32 data[3]; } Record;
typedef struct { s32 checksum; Record header; u8 tail[240]; } PakFile;
extern s32 func_80023234_23E34(Record *);
extern s32 func_800236E4_242E4(Record *,s32);
extern void func_800237A4_243A4(s32);
extern s32 osPfsReadWriteFile(void *, s32, s32, s32, s32, void *);
extern u8 *D_8016E664_16F264;
s32 func_8002336C_23F6C(Record *input) {
    s32 status;
    PakFile file;
    u32 extra[2];
    Record copy;
    s32 i;
    u8 *a, *b;
    u32 pad;
    file.header = *input;
    file.checksum = func_800236E4_242E4(&file.header, 12);
    status = osPfsReadWriteFile(D_8016E664_16F264, FIELD(D_8016E664_16F264, s32 *, 0x3F0), 1, 0, 0x100, &file);
    if (!status && !func_80023234_23E34(&copy)) {
        a = (u8 *)&file.header;
        b = (u8 *)&copy;
        for (i=0;i<12;i++) {
            if (*a++ != *b++) {
                status = 6;
                break;
            }
        }
    }
    func_800237A4_243A4(status);
    FIELD(D_8016E664_16F264,s32 *,0x3FC) = status;
    return FIELD(D_8016E664_16F264,s32 *,0x3FC);
}
