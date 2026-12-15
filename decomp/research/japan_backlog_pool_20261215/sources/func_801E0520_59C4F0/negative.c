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

extern Track *D_80208E24_5C4DF4[];
extern u8 D_80212000_5CDFD0[][2];
s32 func_801E0640_59C610(u8 *, s32);
extern Keys D_80208EE8_5C4EB8;
void func_801E0694_59C664(u8 *, u8, u8 *, u8 *, u8, u8 *, u8);

void func_801E0520_59C4F0(u8 *obj) {
    Track *track;
    Item *items;

    Keys keys;
    s32 i;
    s32 index;
    u8 *frame;
    u8 *counter;

    track = &(FIELD(obj, u8 *, 0xC8)[D_80208E24_5C4DF4[FIELD(obj, u8 *, 0x60)]]);
    items = track->items;
    keys = D_80208EE8_5C4EB8;
    for (i = 0; i < 2; ++i) {
        index = func_801E0640_59C610(obj, i);
        if (D_80212000_5CDFD0[FIELD(obj, u8 *, 0x90)][i] != 0) {
            D_80212000_5CDFD0[FIELD(obj, u8 *, 0x90)][i] = 0;
        } else {
            frame = (u8 *)(((u32)obj + i) + 0xD5);
            counter = (u8 *)(((u32)obj + i) + 0xD8);
            func_801E0694_59C664(obj, FIELD((*frame * 8 + (u8 *)items) + index * 8, u8 *, 4), frame, counter, index, (u8 *)items, keys.a[i]);
        }
    }
}
