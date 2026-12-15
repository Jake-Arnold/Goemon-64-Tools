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
Node *func_80036058_36C58(Queue *q, u8 count) {
    Node *item;
    u16 i;
    if (q->head == 0) return 0;
    item = q->head;
    if (!q->head) return 0;
    q->head = func_80035FDC_36BDC(item = q->head);
    if (!q->head) {
        q->tail = 0;
        func_80036308_36F08(item);
        if (count != 1) return 0;
        return item;
    } else {
        func_80036308_36F08(item);
        for (i = 1; i < count; ++i) {
            item = q->head;
            q->head = func_80035FDC_36BDC(item);
            if (!q->head) {
                q->tail = 0;
                func_80036308_36F08(item);
                return 0;
            }
            func_80036308_36F08(item);
        }
    }
    return item;
}
