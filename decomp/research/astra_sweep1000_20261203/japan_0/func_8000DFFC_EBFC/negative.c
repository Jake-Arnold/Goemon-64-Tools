#include "m2c_types.h"
extern s32 D_80069220_69E20[];

typedef struct {u32 a,b;
} Cmd;
 typedef struct {u8 pad[0x38];
 Cmd cmds[10];
 u8 gap[4];
 u8 counter[4], frame[4];
} O;

void func_8000DFFC_EBFC(O *p, u32 *dl, int i,u8 frame) { u32 src;
 p->counter[i]=0;
 p->frame[i]=frame;
 src=dl[p->frame[i]];
 p->cmds[D_80069220_69E20[i]].a=p->cmds[0].a + src + 0xf8000000;

    *(volatile s32 *)0x80000000 = 1;
}
