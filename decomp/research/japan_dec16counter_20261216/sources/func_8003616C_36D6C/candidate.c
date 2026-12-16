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
typedef struct Node { int pad[29]; struct Node *left, *right; } Node;
void func_80036454_37054(s32);
s32 func_8003616C_36D6C(Node *root) {
    Node *curr = root;
    union { Node *pointer; int number; } iterator;
    u16 depth = 0;
    Node *stack[32];
    if (curr == 0) return 0;
    for (iterator.number = 0; iterator.number < 32; iterator.number++) stack[iterator.number] = 0;
    while (curr) {
        if (depth < 0 || depth >= 32) return 0;
        if (!curr->right && !curr->left) {
            if (curr == root) break;
            func_80036454_37054((s32)curr);
            iterator.pointer = curr;
            curr = stack[--depth];
            if (iterator.pointer == curr->right) curr->right = 0;
            if (iterator.pointer == curr->left) curr->left = 0;
        } else if (curr->left == 0) {
            stack[depth++] = curr;
            curr = curr->right;
        } else if (curr->right == 0) {
            stack[depth++] = curr;
            curr = curr->left;
        } else {
            stack[depth++] = curr;
            curr = curr->right;
        }
    }
    return 1;
}
