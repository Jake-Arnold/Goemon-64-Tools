#include <ultra64.h>

typedef struct { u32 hi, lo; } SceneCommandWords;
typedef struct {
    u8 common[0x5c];
    u16 x, y, width, height;
    SceneCommandWords commands[3];
} ScissorScene;
typedef struct { u8 pad[0x30]; u32 displayList; } RenderEntry;

/* A command pair is two words. Gfx's default struct alignment would
 * move this embedded buffer to 0x68; the original starts it at 0x64. */
void func_80212394_67BA84(ScissorScene *s, RenderEntry *entry) {
    entry->displayList = (u32)s->commands | 0x20000000;
    gDPPipeSync(&s->commands[0]);
    gDPSetScissor(&s->commands[1], G_SC_EVEN_INTERLACE, s->x, s->y,
                  s->x + s->width - 1, s->y + s->height - 1);
    gSPEndDisplayList(&s->commands[2]);
}
