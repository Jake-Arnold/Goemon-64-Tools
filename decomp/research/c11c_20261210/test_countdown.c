#include <assert.h>

extern int func_8000B51C_C11C(void);
int D_8015C5D8_15D1D8[4];
int D_801FC604_5B8514 = 17;
static int query_calls, advance_calls, busy;
int func_801E5274(int arg) {
    ++query_calls;
    assert(arg == 17);
    return busy;
}
int func_8000B578_C178(void) {
    ++advance_calls;
    return 29;
}
static void check(int before, int state, int after, int rc, int queries, int advances) {
    D_8015C5D8_15D1D8[3] = before;
    query_calls = advance_calls = 0;
    busy = state;
    assert(func_8000B51C_C11C() == rc);
    assert(D_8015C5D8_15D1D8[3] == after);
    assert(query_calls == queries);
    assert(advance_calls == advances);
}
int main(void) {
    check(3, 0, 2, 2, 0, 0);
    check(1, 0, 0, 29, 1, 1);
    check(0, 0, 0, 29, 1, 1);
    check(1, 1, 0, 2, 1, 0);
    check(0, 1, 0, 2, 1, 0);
    return 0;
}
