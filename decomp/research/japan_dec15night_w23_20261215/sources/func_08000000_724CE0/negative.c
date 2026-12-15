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
extern s32 func_08000348_725028(void *);
extern int func_080003E8_7250C8(s32, u8, s32);
extern int func_080008BC_72559C(void *, f32, f32, f32, s32);
extern int func_80012030_12C30(s32, int);
#define func_80012030_12C30 ((int (*)(s32, int))func_80012030_12C30)
extern int func_80012090_12C90(s32, int);
#define func_80012090_12C90 ((int (*)(s32, int))func_80012090_12C90)
extern void func_80012348_12F48(s32, f32, f32, f32);
#define func_80012348_12F48 ((void (*)(s32, f32, f32, f32))func_80012348_12F48)
extern void func_800123A8_12FA8(s32, f32, f32, f32);
#define func_800123A8_12FA8 ((void (*)(s32, f32, f32, f32))func_800123A8_12FA8)
extern void func_80012408_13008(s32, s32);
#define func_80012408_13008 ((void (*)(s32, s32))func_80012408_13008)
extern void func_80012490_13090(s32, s32);
#define func_80012490_13090 ((void (*)(s32, s32))func_80012490_13090)
extern s32 func_800124D0_130D0(void *, int);
#define func_800124D0_130D0 ((s32 (*)(void *, int))func_800124D0_130D0)
extern void func_80038808_39408(int);
#define func_80038808_39408 ((void (*)(int))func_80038808_39408)
extern void func_801E2188_59E158(s8);
#define func_801E2188_59E158 ((void (*)(s8))func_801E2188_59E158)
extern void func_801FF5F4_5BB5C4(int);
#define func_801FF5F4_5BB5C4 ((void (*)(int))func_801FF5F4_5BB5C4)
extern void func_802014D0_5BD4A0();
#define func_802014D0_5BD4A0 ((void (*)())func_802014D0_5BD4A0)
extern s32 D_8005B424;
extern s8 g_system[];
extern void *D_80201514_5BD4E4;
extern void *D_80201538_5BD508;

void func_08000000_724CE0(void *arg0, int arg1) {
    u8 *q = (u8 *)arg0 + 0xD0;
    s32 i;
#define V(t,off) FIELD(q,t *,off)
    switch ((u32)V(u8,4)) {
    case 0:
        for (i=0; i<10000; i++) {}
        V(s32,8) = FIELD(D_80201538_5BD508, s32 *, 0x2C) & 0x8FFFFFFE;
        FIELD(D_80201538_5BD508, s8 *, 0x64) = 1;
        V(s32,12) = func_800124D0_130D0(arg0, 0);
        func_80012408_13008(V(s32,12), V(s32,8));
        switch (V(s32,0)) {
        default:
        case 0:
            func_80012348_12F48(V(s32,12), -94.0f, 0.0f, 68.0f);
            func_800123A8_12FA8(V(s32,12), 0.0f, -10.0f, 0.0f);
            func_080008BC_72559C(arg0, 0.0f, -28.0f, 44.0f, 0x200);
            func_080008BC_72559C(arg0, 0.0f, -28.0f, -42.0f, 0);
            func_80038808_39408(0x65);
            V(s32,16) = 0x28;
            break;
        case 1:
            func_80038808_39408(0x171);
            func_80012348_12F48(V(s32,12), -6.0f, 2.0f, 72.0f);
            func_800123A8_12FA8(V(s32,12), 2.0f, -14.0f, 0.0f);
            V(s32,16) = 0x18;
            break;
        case 2:
            func_80038808_39408(0x171);
            func_80012348_12F48(V(s32,12), -8.0f, 4.0f, 42.0f);
            func_800123A8_12FA8(V(s32,12), 4.0f, 0.0f, 0.0f);
            func_80038808_39408(0x3C);
            V(s32,16) = 0x10;
            break;
        }
        func_80012090_12C90(V(s32,12), 0xF00);
        func_80012030_12C30(V(s32,12), 0x42F00000);
        func_802014D0_5BD4A0();
        V(s32,20) = func_08000348_725028(arg0);
        func_080003E8_7250C8(V(s32,20), FIELD(D_80201514_5BD4E4,u8 *,0x60),V(s32,0));
        V(s16,6)=150;
        V(u8,4)++;
        break;
    case 1:
        if (V(s16,6)==60) func_801E2188_59E158(V(s8,0x12));
        if (!(V(s16,6)-->0)) V(u8,4)++;
        break;
    case 2:
        D_8005B424=-1;
        g_system[0x3AE38]=1;
        func_80038808_39408(7);
        func_801FF5F4_5BB5C4(1);
        break;
    }
    if (V(s32,12)) func_80012490_13090(V(s32,12), V(s32,8));
}
