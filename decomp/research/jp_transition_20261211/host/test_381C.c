/* Host-only checks. Exercise both controllers, room change and ABA-style owner swaps. */
#include <assert.h>
#include <stdio.h>
#include "jp_transition.h"
void func_80002C1C_381C(void);
SYS_W g_system, *g_system_ptr, a, b, c;
s32 D_80054B58_55758;
static int n, change, event[4];
static void push(int code) { assert(n<4);event[n++]=code; }
void func_80003760_4360(void) { push(1); if(change)g_system_ptr=&b; }
void func_8000B264_BE64(void) {
    assert(g_system_ptr->intended_room_id==0x231);
    push(2);
    if(change)g_system_ptr=&a;
}
void func_80020110_20D10(void) { push(3); if(change)g_system_ptr=&c; }
void func_80003808_4408(void) { push(4); }
void func_80003870_4470(void) { push(5); }
void func_8000364C_424C(u8 arg) { assert(arg==11);push(6); }
int main(void) {
    const u16 pads[]={0,0x1000,0xefff,0xffff};
    unsigned cases=0;
    for(int st=0;st<256;st++) for(int x=0;x<4;x++) for(int y=0;y<4;y++)
    for(int busy=-1;busy<=1;busy++) for(int wrap=0;wrap<=1;wrap++) for(change=0;change<2;change++) {
        n=0;g_system_ptr=&a;
        a.unk_3add6=st; b.unk_3add6=123; c.unk_3add6=255;
        a.intended_room_id=b.intended_room_id=c.intended_room_id=0;
        a.controller[0].button_pressed=pads[x];
        a.controller[1].button_pressed=pads[y];
        a.stepw_end=wrap ? 255 : 37;
        D_80054B58_55758=busy;
        func_80002C1C_381C();
        if(st==0) assert(n==3 && event[0]==1 && event[1]==2 && event[2]==3);
        else if(st==1) assert(n==1 && event[0]==4);
        else if(st==2) assert(n==1 && event[0]==5);
        else if(st==3 && !busy) assert(n==2 && event[0]==1 && event[1]==6);
        else assert(n==0);
        assert(a.unk_3add6==(!st&&!change ? 1 : st));
        assert(b.unk_3add6==123 && c.unk_3add6==(!st&&change ? 0 : 255));
        assert(a.intended_room_id==(!st&&!change ? 0x231:0));
        assert(b.intended_room_id==(!st&&change ? 0x231:0));
        assert(c.intended_room_id==0);
        const int press=((x&1)||(y&1));
        assert(a.stepw_end==(u8)((wrap?255:37)+(st==1 && press)));
        cases++;
    }
    printf("%u actual-source fixture cases PASS\n",cases);
    return 0;
}
