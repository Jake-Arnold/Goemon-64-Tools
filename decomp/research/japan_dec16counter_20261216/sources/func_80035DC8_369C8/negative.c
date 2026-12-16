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
typedef struct { int pad[6]; Node *head, *pad_tail, *tail; } Queue;
extern Node *func_80035C4C_3684C(Node *item);
extern void func_80035F78_36B78(Node *item);
Node *func_80035DC8_369C8(Queue *q, Node *first, u8 count) {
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
        next = func_80035C4C_3684C(first);
        func_80035F78_36B78(first);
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
