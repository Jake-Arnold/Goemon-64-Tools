/* Host-only checks. All outer/inner byte values, with and without replacement owners. */
#include <assert.h>
#include <stdio.h>
#include "jp_transition.h"
void func_80003090_3C90(void);
SYS_W g_system, *g_system_ptr, a, b;
u8 D_801D228C[1];
static int events[4], n, change;
static void event(int id) { assert(n<4); events[n++]=id; }
static void check(int count, int first, int second) {
    assert(n==count);
    if(n>0) assert(events[0]==first);
    if(n>1) assert(events[1]==second);
}
void func_801D0B90(void) { assert(0); }
void func_80001BA0_27A0(s32 x, void *p) {
    assert(x==15 && p==(void*)func_801D0B90);
    event(2);
    if(change) g_system_ptr=&b;
}
void func_80003760_4360(void) { event(1); if(change) g_system_ptr=&b; }
void func_800343A4_34FA4(void) { event(3); }
void func_800344FC_350FC(void *p) {
    assert(p==D_801D228C);
    event(4);
    if(change) g_system_ptr=&b;
}
void func_8000364C_424C(u8 x) { assert(x==5); event(5); }
int main(void) {
    unsigned count=0;
    for(int st=0;st<256;st++) for(int e=0;e<256;e++) for(change=0;change<2;change++) {
        n=0;
        g_system_ptr=&a;
        a.unk_3add6=st;
        b.unk_3add6=255;
        a.intended_room_group_index=b.intended_room_group_index=0;
        g_system.stepw_end=e;
        g_system.unk_3ae18=0;
        func_80003090_3C90();
        if(st==0) check(2,1,2);
        else if(st==1) check(1,4,0);
        else if(st==2 && !e) check(1,3,0);
        else if(st==2 && (e==1 || e==2)) check(2,1,4);
        else if(st==2 && e==3) check(2,1,5);
        else check(0,0,0);
        int group=(st==2 ? (e==1 ? 3 : e==2 ? 1 : 0):0);
        assert(a.intended_room_group_index==(st==1 ? 3 : change ? 0 : group));
        assert(b.intended_room_group_index==(change ? group : 0));
        assert(g_system.unk_3ae18==((st==2 && e==3) ? 0x8000 : 0));
        assert(g_system.stepw_end==(group ? 0 : e));
        assert(a.unk_3add6==(st<2 && !change ? st+1 : st));
        assert(b.unk_3add6==(st<2 && change ? 0 : 255));
        count++;
    }
    printf("%u actual-source fixture cases PASS\n",count);
    return 0;
}
