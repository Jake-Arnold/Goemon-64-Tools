/* Host checks of real, unmodified candidate bodies. No guest memory required. */
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#ifdef NEGATIVE
#include "sources/usa/func_801CD10C_65FFBC/negative.c"
#else
#include "sources/usa/func_801CD10C_65FFBC/candidate.c"
#endif
int selection, excluded, buttons, duration;
static unsigned polls, count;
static int supplied;
void func_801CCCE8_65FB98(void) { ++polls; buttons = supplied; }

static int test_usa(int start, int skip, int tick) {
    selection = start;
    excluded = skip;
    duration = tick;
    buttons = 0;
    func_801CD10C_65FFBC();
    return selection;
}
#undef selection
#undef excluded
#undef duration
#undef buttons

#include "sources/japan_0/func_801D281C_664D6C/candidate.c"
int selection, excluded, buttons, duration;
void func_801D23F8_664948(void) { ++polls; buttons = supplied; }
static int test_jp(int start, int skip, int tick) {
    selection = start;
    excluded = skip;
    duration = tick;
    buttons = 0;
    func_801D281C_664D6C();
    return selection;
}
#undef selection
#undef excluded
#undef duration
#undef buttons

static void check(int ok) {
    if (!ok) {
        fprintf(stderr, "failed behavior check %u\n", count);
        exit(1);
    }
    ++count;
}

#include "sources/japan_0/func_801EACA4_615724/candidate.c"
static int observed_phase, command, delay, calls;
void func_801EAFF8_615A78(Actor *actor, unsigned char cmd, int duration) {
    ++calls;
    command = cmd;
    delay = duration;
    observed_phase = actor->phase;
}

#include "sources/usa/func_801E8D90_5A4CA0/candidate.c"
static Task first, skipped, last, stop, after;
void func_801E8E8C_5A4D9C(Task *item) {
    check(item == (calls ? &last : &first) && item->active && item->mode == 3);
    if (!calls++) item->next = &skipped;
}

#include "sources/usa/func_801FB934_5B7844/candidate.c"
SystemPage D_800BCCC0_BD8C0;
Entry D_80209D24_5C5C34[] = {{9, 3, 0}, {20, 7, 0}, {9, 6, 0}, {65535, 1, 0}};

int main(void) {
    const int commands[] = {1,3,1,2,1,2,6,4,3,1,2};
    const int durations[] = {120,100,100,20,60,30,120,60,100,120,100};
    const int phases[] = {INT_MIN,-1,0,1,2,3,4,5,6,7,8,9,10,11,INT_MAX};
    for (unsigned i=0; i<sizeof phases/sizeof phases[0]; ++i) {
        int p = phases[i];
        unsigned index = ((unsigned)p <= 10) ? (unsigned)p : 0;
        Actor actor = {.phase=p};
        calls = 0;
        func_801EACA4_615724(&actor);
        check(calls == 1 && observed_phase == p && command == commands[index] &&
              delay == durations[index] && actor.phase == (p == 10 ? 0 : p));
    }
    for (int start=1; start<=6; ++start) {
        for (int skip=1; skip<=6; ++skip) {
            for (int tick=-1; tick<=24; ++tick) {
                for (int state=0; state<4; ++state) {
                    int n = start;
                    int step = state & 1 ? 1 : (state & 2 ? -1 : 0);
                    if (tick == 1 || (tick >= 12 && tick % 4 == 0)) {
                        n += step;
                        if (n == skip) n += step;
                    }
                    if (n < 2) n = 2 + (skip == 2);
                    if (n > 5) n = 5 - (skip == 5);
                    polls = 0;
                    supplied = state * 1024;
                    check(test_usa(start,skip,tick) == n);
                    check(test_jp(start,skip,tick) == n && polls == 2);
                }
            }
        }
    }
    Task root = {0}, parent = {.depth=5, .root=&root};
    calls=0;
    func_801E8D90_5A4CA0(&parent,259);
    check(calls==0);
    root.next=&first;
    first.depth=6;
    skipped.depth=7;
    skipped.kind=3;
    skipped.next=&last;
    last.depth=6;
    last.next=&stop;
    stop.depth=5;
    stop.next=&after;
    after.depth=8;
    func_801E8D90_5A4CA0(&parent,259);
    check(calls==2 && !skipped.active && !stop.active && !after.active);
    for (unsigned i=0; i<65536; ++i) {
        D_800BCCC0_BD8C0.id=i;
        D_800BCCC0_BD8C0.value=255;
        func_801FB934_5B7844();
        check(D_800BCCC0_BD8C0.value == (i==9 ? 3 : (i==20 ? 7 : 0)));
    }
    printf("%u host behavior checks passed\n", count);
    return 0;
}
