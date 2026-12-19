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
typedef struct {s32 value; u8 count; u8 padding[3];} Item;
typedef struct {u8 padding[24]; Item *items;} Track;
typedef struct {u16 a[3];} Keys;

extern Track *D_80203F34_5BFE44[];
extern u8 D_8020D210_5C9120[][2];
s32 func_801DB180_597090(u8 *, s32);
extern Keys D_80203FF0_5BFF00;
void func_801DC87C_59878C(u8 *, s32, u8);

void func_801DAF54_596E64(u8 *obj) {
    s32 pad[2];
    Keys keys;
    Track *track;
    Item *items;
    s32 i;

    track = &(FIELD(obj, u8 *, 0xC8)[D_80203F34_5BFE44[FIELD(obj, u8 *, 0x60)]]);
    items = track->items;
    keys = D_80203FF0_5BFF00;
    for (i = 0; i < 2; ++i) {
        func_801DC87C_59878C(obj, (func_801DB180_597090(obj, i) + items)->value, (u8)keys.a[i]);
        D_8020D210_5C9120[FIELD(obj, u8 *, 0x90)][i] = 1;
        obj[0xD5 + i] = 0;
        obj[0xD8 + i] = 0;
    }
}
