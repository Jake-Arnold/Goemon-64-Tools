extern unsigned char D_80038B0[];
extern unsigned char D_80028B0[];
extern unsigned char D_080018B0_721800[];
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
s32 func_80034E8C_35A8C(s32 *);
s32 func_802268B8_5E1E48();
s32 func_80229A50_5E4FE0(u8 *, s32, s32, s32);
extern u8 D_3B07A[];
extern s32 g_system_ptr;
extern s32 func_08001564_7214B4;

void func_080014D4_721424(u8 *arg0, s32 arg1) {
    if (FIELD(arg0, s32 *, 0xD8) == 2) {
        if (*(u16 *)(D_3B07A + g_system_ptr) == 0xC00F) {
            goto block_4;
        }
        return;
    }
block_4:
    ((s32 (*)())func_802268B8_5E1E48)();
    ((s32 (*)(u8 *, s32, s32, s32))func_80229A50_5E4FE0)(arg0, (int)D_80028B0, (int)D_080018B0_721800, (int)D_80038B0);
    ((s32 (*)(s32 *))func_80034E8C_35A8C)(&func_08001564_7214B4);
}
