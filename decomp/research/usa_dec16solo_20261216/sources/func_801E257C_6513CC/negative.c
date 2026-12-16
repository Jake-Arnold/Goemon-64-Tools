typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef struct Node Node;
struct Node {
    Node *next;
    u8 reserved04[0x0C];
    f32 position;
};
typedef struct {
    s16 flags;
    u8 reserved02[0x316];
    s32 step;
} Config;
typedef struct {
    u8 reserved00[0x18];
    Node *first;
    Node *last;
    u8 reserved20[0x3C];
    s32 elapsed;
    u8 count;
    u8 reserved61[0x8B];
    Config *config;
} Context;
extern f64 D_801EF438_65E288;

/* List nodes rotate behind the head as the elapsed value crosses a new band. */
void func_801E257C_6513CC(Context *ctx, Node *node) {
    Node *tail;
    u16 band;
    s32 elapsed;
    s32 step;
    s32 count;
    Config *config;

    config = ctx->config;
    if (config->flags & 1) {
        step = config->step;
        if (config->flags & 2) {
            step = 0x5DC1;
        }
        elapsed = ctx->elapsed + step;
        ctx->elapsed = elapsed;
        count = ctx->count;
        if (count < (band = (u16)((f64)(f32)((f64)((f32)elapsed / 1000.0f) * D_801EF438_65E288) / 50.0))) {
            ctx->count = (u8)(count + 1);
            ctx->last = node;
            tail = node->next;
            ctx->first = tail;
            while (tail->next != 0) {
                tail = tail->next;
            }
            tail->next = node;
            node->next = 0;
            node->position = (f32)(((f64)band * 50.0) + 25.0);
        }
    }
}
