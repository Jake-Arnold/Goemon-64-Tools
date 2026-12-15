typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))

void func_8020E838_66D7E8(u8 *owner) {
    s32 i;
    u8 **items = (u8 **)((u32)owner + 0x5C);
    if (owner) {
        FIELD(items, u8 *, 0x54) = 1;
        if (*items) (*items)[0x64] = 1;
        for (i = 0; i < 15; i++) {
            if (items[i+1]) items[i+1][0x64] = 1;
        }
    }
}
