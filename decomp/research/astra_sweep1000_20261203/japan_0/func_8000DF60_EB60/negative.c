#include "m2c_types.h"
extern s32 D_80069220_69E20[];
typedef struct {u32 a,b;} Cmd; typedef struct {u8 pad[0x38]; Cmd cmds[10]; u8 gap[4]; u8 counter[4], frame[4];} O;
int func_8000DF60_EB60(O*p,u32 *dl,int i,u8 count,u8 delay){int done=0;u32 src; if (++p->counter[i]>delay){ if (++p->frame[i]>=count){done=1;p->frame[i]=0;} src=dl[p->frame[i]];p->counter[i]=0;p->cmds[D_80069220_69E20[i]].a=p->cmds[0].a+src+0xf8000000;} { *(volatile s32 *)0x80000000 = 1; } return done;}
