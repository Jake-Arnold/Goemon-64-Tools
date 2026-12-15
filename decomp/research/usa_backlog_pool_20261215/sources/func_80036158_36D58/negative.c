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
typedef struct Node { struct Node *next; } Node;
typedef struct { int pad[5]; Node *head, *tail; } Queue;
extern Node *func_80035FDC_36BDC(Node *item);
extern void func_80036308_36F08(Node *item);
Node *func_80036158_36D58(Queue *q, Node *first, u8 count) {
    Node *prev = q->head;
    Node *next;
    if (!prev) return 0;
    if (prev != first) {
        while (prev && prev->next != first) prev = prev->next;
        if (!prev) return 0;
    } else {
        prev = 0;
    }
    while (count--) {
        next = func_80035FDC_36BDC(first);
        func_80036308_36F08(first);
        if (prev) prev->next = next;
        else q->head = next;
        if (next == 0) {
            q->tail = prev;
            if (count) return 0;
        }
        first = next;
    }
    return first;
}
