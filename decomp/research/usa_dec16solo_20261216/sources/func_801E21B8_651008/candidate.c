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
typedef void (*Callback)();
#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_8003521C_35E1C(void *);
extern void func_801E23A0_6511F0(void *,s32);
extern f64 D_801EF420_65E270;
void func_801E21B8_651008(u8 *object, u8 *node) {
    u8 *ctx = FIELD(object,u8 **,0xEC);
    u8 *cur;
    u32 *table;
    s32 count;
    s32 frame;
    s8 slot;
    s32 time;
    f32 value;
    if (FIELD(ctx,s16 *,0) & 1) {
        if (FIELD(ctx,s16 *,0) & 2) {
            FIELD(ctx,s32 *,0x318) = 0x5DC0;
        }
        time = FIELD(ctx,s32 *,0x318) + FIELD(ctx,s32 *,0x31C);
        FIELD(ctx,s32 *,0x31C) = time;
        value = ((f32)time / 1000.0f) * D_801EF420_65E270;
        FIELD(ctx,f32 *,0x320) = value;
        frame = (u8)(value / 50.0);
        if (FIELD(ctx,u8 *,0x317) < frame) {
            FIELD(ctx,u8 *,0x317)++;
            slot = 4;
            count = FIELD(object,u8 *,0x5C) - 1;
            FIELD(object,u8 *,0x5C) = count;
            if (count == 0) {
                slot = 5;
                func_8003521C_35E1C(&func_801E23A0_6511F0);
            }
            table = &FIELD(ctx,u32 **,0x328)[slot];
            FIELD(node,u32 *,0x2C) = *table + 0x40000000;
            FIELD(object,u8 **,0x1C) = node;
            cur = FIELD(node,u8 **,0);
            FIELD(object,u8 **,0x18) = cur;
            while (FIELD(cur,u8 **,0)) {
                cur = FIELD(cur,u8 **,0);
            }
            FIELD(cur,u8 **,0) = node;
            FIELD(node,u8 **,0) = NULL;
            FIELD(node,f32 *,0x10) = frame * 50.0;
        }
    }
}
