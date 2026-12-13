typedef unsigned int u32;
typedef struct { u32 data[2]; } Gfx;
typedef struct { char object[0x30]; Gfx *display; } Item;
typedef struct { char prefix[0x48]; Item *item; int reserved; int time; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern Gfx *D_801DA2F8_66C848;
extern Gfx *func_8001067C_1127C(Gfx *);
extern Gfx *func_800106A4_112A4(Gfx *, int,int,int,int,int,int,int,int);
extern void osWritebackDCache(void *, int);
extern unsigned char D_3ADD5[];
extern unsigned int g_system_ptr;

void func_801D2E9C_6653EC(Actor *actor, int unused) {
    Panel *panel = &actor->data;
    if (panel->time >= 10) {
        panel->time = 9;
        *(D_3ADD5 + g_system_ptr) = 2;
    }
    panel->item->display = D_801DA2F8_66C848;
    D_801DA2F8_66C848 = func_8001067C_1127C(D_801DA2F8_66C848);
    D_801DA2F8_66C848 = func_800106A4_112A4(D_801DA2F8_66C848, 0, 0, 320, 0xf1, 0, 0, 0, panel->time * 28);
    D_801DA2F8_66C848++;
    osWritebackDCache((void *)((u32)panel->item->display & 0x8FFFFFFF),
        ((u32)D_801DA2F8_66C848 & (0x8FFFFFFF - (u32)panel->item->display) & 0x8FFFFFFF));
    panel->time++;
}
