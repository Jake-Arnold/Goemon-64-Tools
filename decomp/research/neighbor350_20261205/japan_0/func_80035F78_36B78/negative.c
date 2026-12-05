#ifndef GOEMON_OBJECT_FLAGS_H
#define GOEMON_OBJECT_FLAGS_H
#ifdef GOEMON_HOST_TEST
#include <stdint.h>
typedef uint8_t u8;
#else
typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
#define NULL ((void*)0)
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

#endif
typedef struct ObjectFlagNode { struct ObjectFlagNode *next; u8 flags; } ObjectFlagNode;
typedef struct ObjectFlagOwner { u8 pad[0x18]; ObjectFlagNode *list; } ObjectFlagOwner;
ObjectFlagNode *func_800362DC_36EDC(ObjectFlagOwner *arg0);
void func_80035F78_36B78(ObjectFlagNode *node);
#endif

ObjectFlagNode *func_800362DC_36EDC(ObjectFlagOwner *arg0);
extern void func_80007B40_8740(ObjectFlagNode *);
extern void func_8000A0D8_ACD8(ObjectFlagNode *);
extern void func_8000A474_B074(ObjectFlagNode *);
extern void func_8000A244_AE44(ObjectFlagNode *);

void func_80035F78_36B78(ObjectFlagNode *node) {
    if (node == 0) {
        return;
    }
    switch (node->flags & 0x3F) {
    case 1:
        func_80007B40_8740(node);
        func_8000A0D8_ACD8(node);
        break;
    case 2:
        func_8000A474_B074(node);
        break;
    case 3:
        func_8000A244_AE44(node);
        break;
    case 4:
        break;
    default:
        break;
    }
}