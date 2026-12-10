#include <assert.h>
#include <limits.h>
#include <stddef.h>
#include <string.h>
#include "combined_switches.c"

static Actor *expected_actor;
static int called, command, duration, phase_during_call;

void func_801FC328_627708(Actor *a, int cmd, int dur) {
    assert(a == expected_actor);
    called++;
    command = cmd;
    duration = dur;
    phase_during_call = a->phase;
}

int main(void) {
    const int vectors[3][11][2] = {
        {{2,100},{1,100},{2,20},{1,100},{2,40},{5,100},{2,60},{2,100},{5,50},{1,80},{5,100}},
        {{5,40},{6,60},{5,100},{3,100},{1,20},{2,80},{5,40},{5,100},{1,20},{2,80},{6,60}},
        {{4,80},{6,20},{3,60},{3,60},{4,80},{6,60},{4,80},{6,20},{3,20},{1,30},{6,20}}
    };
    const int cases[] = {0,1,2,3,4,5,6,7,8,9,10,11,-1,INT_MIN,INT_MAX};
    void (*f[3])(Actor *) = {func_801FBFD4_6273B4, func_801FC0F0_6274D0, func_801FC20C_6275EC};
    assert(offsetof(Actor, phase) == 0xD0 && sizeof(int) == 4);
    for (unsigned k=0; k<3; k++) {
        for (unsigned i=0; i<sizeof cases/sizeof *cases; i++) {
            Actor a; memset(&a, 0x5A, sizeof a);
            const int phase = cases[i];
            const int expected_case = phase >= 0 && phase <= 10 ? phase : 0;
            a.phase = phase;
            expected_actor = &a; called = command = duration = 0;
            f[k](&a);
            assert(called == 1 && phase_during_call == phase);
            assert(command == vectors[k][expected_case][0]);
            assert(duration == vectors[k][expected_case][1]);
            assert(a.phase == (phase == 10 ? 0 : phase));
            for (unsigned j=0; j<sizeof a.pad; j++) assert(a.pad[j]==0x5A);
        }
    }
    return 0;
}
