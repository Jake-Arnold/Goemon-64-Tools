typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { u8 bytes[0x16]; u16 angle; } Node;
typedef struct { u8 bytes[0x30]; s32 value; } Cmd;
typedef struct { u8 bytes[0x64]; u8 flag; } Item;
typedef struct { Item *first; Item *rest[15]; Node *node; s32 extra; s32 timer; u32 frame; Cmd *cmd; u8 flag; } Block;
typedef struct { u8 bytes[0x5C]; Block b; } Actor;
extern s32 func_80014840_15440(s32 *, s32);
extern s32 func_8020D8B4_66C864(s32, s32 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_8006DEE0_6EAE0;
extern s32 D_803FF80;
void func_8020E630_66D5E0(Actor *p, s32 arg1) {
    Block *b = &p->b;
    int i;
    s32 pad[3];
    b->cmd->value = func_8020D8B4_66C864(0xFB,&D_8006DEE0_6EAE0,2,256,
        func_80014840_15440(&D_803FF80,0x4D0),
        64,32,b->frame,b->frame+5,30-(b->frame),b->frame,6,5) | 0x20000000;
    b->frame++;
    if (b->node) {
        b->node->angle += 0x20;
        b->node->angle &= 0x3ff;
    }
    if (++b->timer > 20 && !b->flag) {
        if (b->first) b->first->flag ^= 1;
        for (i=0;i<15;i++) {
            if (b->rest[i]) b->rest[i]->flag ^= 1;
        }
        b->timer=0;
    }
}
