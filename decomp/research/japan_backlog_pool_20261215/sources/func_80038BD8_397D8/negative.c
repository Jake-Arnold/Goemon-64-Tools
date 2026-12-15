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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_800061CC_6DCC();
s32 func_800389D4_395D4();
s32 func_80038D48_39948();
s32 func_800391C4_39DC4();
s32 func_80039DA8_3A9A8();
s32 func_80039EBC_3AABC();
extern void (*D_800740AC_74CAC[])(void);
extern u8 D_801780D5_178CD5;
extern s32 D_801780D8_178CD8[];
extern s32 D_801780F8_178CF8;
extern s32 D_80178300_178F00;

void func_80038BD8_397D8(void) {
    s32 *ptr;
    u16 code;
    s32 active;
    ptr = D_801780D8_178CD8;
    while (D_801780D5_178CD5 != 0) {
        D_801780F8_178CF8 = *ptr++;
        code = D_801780F8_178CF8 & 0xFFFF;
        D_801780D5_178CD5--;
        active = 1;
            if (((D_80178300_178F00 & 0x7FFF) == 0x50) && (func_800061CC_6DCC() != 0)) {
                active = 0;
                if (code == 0xC1) {
                    D_801780F8_178CF8 = 0xA;
                    func_80039DA8_3A9A8();
                }
            }
            if (active != 0) {
                if (code < 0x100) {
                    if (code < 0x10) {
                        D_800740AC_74CAC[code]();
                    } else if (code < 0xF0) {
                        func_800391C4_39DC4();
                    } else {
                        func_800389D4_395D4();
                    }
                } else if (code < 0x8000) {
                    func_80038D48_39948();
                } else {
                    func_80039EBC_3AABC();
                }
            }
    }
}
