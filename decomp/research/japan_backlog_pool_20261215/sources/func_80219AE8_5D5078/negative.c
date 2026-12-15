typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x3FC];
    s32 unk3FC;
} Data;
typedef struct { u32 words[193]; } Save;
extern void func_8000B588_C188(void);
extern s32 *func_80014480_15080(u8 *,s32);
extern void func_80014704_15304(u8 *,s32 *);
extern s32 func_80022FC0_23BC0(void);
extern void func_80023060_23C60(void);
extern s32 func_800230E4_23CE4(void);
extern s32 func_80023154_23D54(void);
extern s32 func_800231AC_23DAC(s32 *,s32);
extern s32 func_800232E4_23EE4(s32 *,s32);
extern s32 func_8002336C_23F6C(void *);
extern s32 func_800236E4_242E4(s32 *,s32);
extern u8 D_3B040[];
extern u8 *g_system_ptr;
extern Save D_80161DF8_1629F8;
extern u8 D_80162408_163008;
extern Data *D_8016E664_16F264;
extern s32 D_801CCE80_1CDA80;

s32 func_80219AE8_5D5078(void) {
    s32 *first;
    s32 *second;
    if (func_80022FC0_23BC0() || func_800230E4_23CE4() || func_80023154_23D54()) {
        D_801CCE80_1CDA80 = D_8016E664_16F264->unk3FC;
        return D_801CCE80_1CDA80;
    }
    first = func_80014480_15080(g_system_ptr + 0xC7FA4, 0xA04);
    second = (s32 *)((u32)first + 0x500);
    if (!first)
        return -1;
    func_8000B588_C188();
    *(Save *)(first + 1) = D_80161DF8_1629F8;
    first[0] = func_800236E4_242E4(first + 1, 0x304);
    if (!func_800232E4_23EE4(first, *(s32 *)(D_3B040 + (u32)g_system_ptr)) &&
            !func_800231AC_23DAC(second, *(s32 *)(D_3B040 + (u32)g_system_ptr))) {
        s32 i;
        s32 *x = first, *y = second;
        for (i = 0; i != 0xC2; i++) {
            if (*x++ != *y++) {
                D_8016E664_16F264->unk3FC = 6;
                goto done;
            }
        }
        if (!func_8002336C_23F6C(&D_80162408_163008)) {
            D_8016E664_16F264->unk3FC = 0;
            func_80023060_23C60();
        }
    }
done:
    func_80014704_15304(g_system_ptr + 0xC7FA4, first);
    D_801CCE80_1CDA80 = D_8016E664_16F264->unk3FC;
    return D_8016E664_16F264->unk3FC;
}
