#include <PR/ultratypes.h>
struct DialogueWindow;
typedef struct {
    int status;
    short params[8];
    float x, y, z;
    short first, last;
    int reserved;
    unsigned long long bits;
} WindowCell;
extern struct DialogueWindow *D_80167C48_168848[];

void func_8000D33C_DF3C(s32 slot, s32 index) {
    struct DialogueWindow *window = D_80167C48_168848[slot];
    WindowCell *cell = (WindowCell *)((unsigned long)window + index * sizeof(WindowCell) + 0x1C8);
    if (window) {
        cell->params[0] = 0;
        cell->status = 0;
        cell->bits = 0;
        cell->params[1] = 0;
        cell->params[2] = 0;
        cell->params[3] = 0;
        cell->params[4] = 0;
        cell->params[5] = 0;
        cell->params[6] = 0;
        cell->params[7] = 0;
        cell->first = 0;
        cell->last = 0;
        cell->x = 0.0f;
        cell->y = 0.0f;
        cell->z = 0.0f;
    }
}
