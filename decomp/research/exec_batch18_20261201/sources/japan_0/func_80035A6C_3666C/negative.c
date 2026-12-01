#include "m2c_types.h"

typedef struct Node {
    struct Node *next;
} Node;

typedef struct List {
    u8 pad[0x18];
    Node *head;
    Node *tail;
} List;

extern Node *func_800359FC_365FC(s16);
extern u16 D_80072E30_73A30[];
extern s16 D_801732B8_173EB8[];

Node *func_80035A6C_3666C(List *arg0, s16 arg1, u8 arg2) {
    Node *first;
    Node *node;
    u16 i;

    first = NULL;
    if ((D_80072E30_73A30[arg1] - D_801732B8_173EB8[arg1]) < arg2) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    for (i = 0; i < arg2; i++) {
        node = func_800359FC_365FC(arg1);
        if (node == NULL) {
            return NULL;
        }
        if (first == NULL) {
            first = node;
        }
        if (arg0->head == NULL) {
            arg0->tail = node;
            arg0->head = node;
        } else {
            Node *prev = arg0->head;
            arg0->head = node;
            node->next = prev;
        }
    }
    return first;
}
