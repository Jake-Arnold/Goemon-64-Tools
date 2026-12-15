typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define AT(base,type,offset) (*(type)((u8 *)(base) + (offset)))
s32 func_801DDEDC_599EAC(void *, s32);
typedef struct { u8 bytes[0x5C]; u8 *ptr; u8 pad60[0x34]; u16 angle; u8 pad96[0x36]; u8 state; u8 padCD[0x15]; u16 dest; } Object;
extern void func_801DE478_59A448(Object *, f32 *);
s32 func_801DE5AC_59A57C(void *);
extern u8 D_80211F92_5CDF62;

typedef struct { u8 pad0[0x5C]; u16 flag; u8 pad5E[0x15]; u8 a; u8 pad74[0x24]; u8 b; } Actor;
void func_801DDB20_599AF0(Actor *arg0, void *arg1) {
    s32 temp_t7;

    temp_t7 = AT(arg1, s32 *, 0x2C) & 0x8FFFFFFD;
    func_801DE478_59A448((Object *)arg0,(f32 *)temp_t7);
    if (AT(arg1, u8 *, 0x64) == 0) {
        func_801DDEDC_599EAC(arg0, temp_t7);
        if (&D_80211F92_5CDF62) {}
        if (arg0->flag != 0) {
            arg0->a = arg0->b = D_80211F92_5CDF62;
            func_801DE5AC_59A57C(arg0);
        }
    }
}
