/*
 * Host-only checks for the 3658 void dispatcher. Run against the unmodified
 * candidate, using synthetic objects, not any game assets.
 */
#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include "jp_transition.h"
void func_80002A58_3658(void);
SYS_W g_system, *g_system_ptr, slots[3];
u8 D_801D228C[1];
u16 D_80161FFC_162BFC;
static unsigned mode, count;
static int trace[8];
static void push(int x) {
    assert(count < 8);
    trace[count++] = x;
}
void func_801D0B90(void) { assert(!"callback shouldn't be called here"); }
void func_80003760_4360(void) {
    push(41);
    if (mode & 1) g_system_ptr = &slots[1];
    if (mode & 2) g_system.stepw_end = 1;
}
void func_80001BA0_27A0(s32 k, void *p) {
    assert(k == 15 && p == (void *)func_801D0B90);
    push(42);
    if (mode & 1) g_system_ptr = &slots[2];
}
void func_800344FC_350FC(void *p) {
    assert(p == D_801D228C);
    assert(slots[0].intended_room_group_index == 0);
    push(43);
    if (mode & 1) g_system_ptr = &slots[2];
}
void func_800343A4_34FA4(void) {
    push(44);
    if (mode & 1) g_system_ptr = &slots[1];
    if (mode & 2) g_system.stepw_end = (g_system.stepw_end == 0) ? 1 : 0;
}
void func_80038838_39438(s32 k) {
    assert(k == 7);
    push(45);
    if (mode & 1) g_system_ptr = &slots[2];
}
void func_8000364C_424C(u8 id) {
    assert(id == 5 || id == 9 || id == 11);
    if (id == 5) {
        assert(g_system.unk_3ae18 == 0x8000);
        if (mode & 4) g_system.stepw_end = 2;
    }
    push(id);
}
static int validate(unsigned st, unsigned e, unsigned id) {
    int n=0, edited=-1, next=(id==0x1D1?9:11), event[3]={0};
    unsigned a=st,b=77,c=255,room=0x5A5A,step=e,flag=0x1234;
    const unsigned target=(mode&1)?2:0;
    g_system_ptr=&slots[0];
    slots[0].unk_3add6=st; slots[1].unk_3add6=77; slots[2].unk_3add6=255;
    for(int i=0;i<3;i++) slots[i].intended_room_group_index=0x5A5A;
    g_system.stepw_end=e; g_system.unk_3ae18=flag;
    D_80161FFC_162BFC=id; count=0;
    func_80002A58_3658();
    switch(st) {
    case 0: event[n++]=41; event[n++]=42; edited=target; if(mode&2) step=1; break;
    case 1: event[n++]=43; room=0; edited=target; break;
    case 2:
        event[n++]=44;
        if(mode&2) step=!e;
        if(step){event[n++]=45; edited=target;}
        break;
    case 3:
        if(e) {
            event[n++]=41;
            if(mode&2) step=1;
            if(step==1) {
                event[n++]=5;flag=0x8000;
                if(mode&4) step=2;
            }
            if(step==2) event[n++]=next;
        }
    }
    if(edited==0) a=(a+1)&255;
    if(edited==2) c=0;
    assert(count == (unsigned)n);
    for(int k=0;k<n;k++) assert(event[k]==trace[k]);
    assert(slots[0].unk_3add6==a && slots[1].unk_3add6==b && slots[2].unk_3add6==c);
    assert(slots[0].intended_room_group_index==room);
    assert(slots[1].intended_room_group_index==0x5A5A && slots[2].intended_room_group_index==0x5A5A);
    assert(g_system.unk_3ae18==flag && g_system.stepw_end==step);
    return 1;
}
int main(void) {
    unsigned cases=0;
    assert(offsetof(SYS_W,unk_3add6)==0x3ADD6 && offsetof(SYS_W,stepw_end)==0x3ADD5 &&
           offsetof(SYS_W,intended_room_group_index)==0x3ADF4 && offsetof(SYS_W,unk_3ae18)==0x3AE18);
    for(unsigned s=0;s<256;s++) for(unsigned e=0;e<256;e++)
        for(mode=0;mode<8;mode++) for(unsigned id=0x1D0;id<=0x1D2;id++)
            cases+=validate(s,e,id);
    printf("%u actual-source fixture cases PASS\n",cases);
    return 0;
}
