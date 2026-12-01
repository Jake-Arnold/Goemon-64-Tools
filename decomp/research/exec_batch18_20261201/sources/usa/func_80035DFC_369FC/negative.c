#include "m2c_types.h"

typedef struct Node {
    struct Node *next;
} Node;

typedef struct List {
    u8 pad[0x18];
    Node *head;
    Node *tail;
} List;

extern Node *func_80035D8C_3698C(s16);
extern u16 D_8006D350_6DF50[];
extern s16 D_8016DAD8_16E6D8[];

Node *func_80035DFC_369FC(List *arg0, s16 arg1, u8 arg2) {
    Node *first;
    Node *node;
    u16 i;

    first = NULL;
    if ((D_8006D350_6DF50[arg1] - D_8016DAD8_16E6D8[arg1]) < arg2) {
        { *(volatile int *)0x80000000 = 1; } return NULL;
    }
    for (i = 0; i < arg2; i++) {
        node = func_80035D8C_3698C(arg1);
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
