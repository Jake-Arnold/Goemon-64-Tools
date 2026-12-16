typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct { u8 pad0[0x64]; u8 flag; } Item;
typedef struct { Item *first; Item *rest[15]; u8 pad40[0x14]; u8 flag; } Block;
typedef struct { u8 pad0[0x5C]; Block b; } Actor;
void func_8020E810_66D7C0(Actor *p) {
    Block *b;
    int i;
    if (p) {
        b = &p->b;
        if (b->first) {}
        for (i=0;i<15;i++) {
            if (b->rest[i]) {}
        }
    }
}
