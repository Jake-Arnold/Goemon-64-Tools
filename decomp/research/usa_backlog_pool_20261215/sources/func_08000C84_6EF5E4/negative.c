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
#define NULL ((void *)0)

extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)(int))func_800141C4_14DC4)
extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((void (*)())func_80034ED4_35AD4)
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((void *(*)(void *, int *, int))(u32)func_802171A8_5D2678)
extern u8 func_8021ACA4_5D6174[];
#define call_func_8021ACA4_5D6174 ((s32 (*)(void *, int))func_8021ACA4_5D6174)
extern u8 func_8021FDAC_5DB27C[];
#define call_func_8021FDAC_5DB27C ((void (*)(void *, int, int, s32, f32, f32))func_8021FDAC_5DB27C)
extern int func_08000DBC_6EF71C;

void func_08000C84_6EF5E4(void *arg0, int arg1) {
    void *sp34;

    call_func_8021FDAC_5DB27C(arg0, 0x3ECCCCCE, 2, FIELD(arg0, s32 *, 0xE0), FIELD(arg0, f32 *, 0xE4), FIELD(arg0, f32 *, 0xDC));
    if ((FIELD(arg0, u16 *, 0x8A)-- == 0) || (call_func_8021ACA4_5D6174(arg0, 5) == 2) || (FIELD(arg0, s32 *, 0x68) & 0x200)) {
        sp34 = call_func_802171A8_5D2678(arg0, (int *)(u32)&func_08000DBC_6EF71C, 1);
        if (sp34 != NULL) {
            FIELD(sp34, s16 *, 0x28) = 0x29;

            FIELD(sp34, s32 *, 0x2C) = call_func_800141C4_14DC4(0x29);
        }
        sp34 = call_func_802171A8_5D2678(arg0, (int *)(u32)&func_08000DBC_6EF71C, 1);

        if (sp34 != NULL) {
            FIELD(sp34, s16 *, 0x28) = 0x29;

            FIELD(sp34, s32 *, 0x2C) = call_func_800141C4_14DC4(0x29);
        }
        FIELD(FIELD(sp34, void **, 0x18), s16 *, 0x14) = 0x200;
        call_func_80034ED4_35AD4();
    }
}
