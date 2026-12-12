/* Synthetic ABI checks on one actual matching source or its single control.
 * Use host-native union members for test arguments, not N64 byte assumptions.
 * Exit 1 marks the designated semantic failure. Exit 2 marks fixture drift. */
#include <stddef.h>
#include <string.h>
#include SOURCE

#define REQUIRE(x) do { if (!(x)) return 2; } while (0)

#if SLOT == 0
Row *D_8023B678_5F6C08[2], *D_8023B674_5F6C04[2];
static unsigned events[9], count, hits;
static Obj *released;

int func_80013D54_14954(u16 id) {
    events[count++] = 0x10000u | id;
    return hits ? 0 : -1;
}

void func_8021B3B0_5D6940(u16 who, u16 id) {
    events[count++] = (unsigned)who << 16 | id;
}

void func_800136A4_142A4(u16 id) { events[count++] = 0x20000u | id; }
void func_80013DA8_149A8(Obj *o) { released = o; events[count++] = 0; }

int main(void) {
    _Static_assert(offsetof(Obj, c) == 0x44, "object extent");
    Task task = {.who = 9, .kind = 1};
    Obj obj = {0};
    Pair ids = {38, 72};
    u32 addresses[] = {0x11u, 0x22u};
    Row row = {&ids, addresses};
    unsigned misses[] = {0x10026, 0x90026, 0x20026, 0x10048, 0x90048, 0x20048, 0};
    D_8023B678_5F6C08[0] = &row;
    D_8023B674_5F6C04[1] = &row;
    func_8021BA50_5D6FE0(&task, &obj, 1);
    REQUIRE(released == &obj && obj.a == 38 && obj.b == 72 && obj.address == 0x40000022u);
    REQUIRE(count == 7 && !memcmp(events, misses, sizeof misses));
    if (obj.c != 0x152) return 1;
    hits = 1;
    for (int i = 0; i < 2; ++i) {
        count = 0;
        released = 0;
        ids.a = i == 0 ? ids.b : 0x152;
        func_8021BA50_5D6FE0(&task, &obj, 0);
        REQUIRE(released == &obj && obj.a == 0 && obj.address == 0x40000011u);
        REQUIRE(count == 3 && events[0] == (0x10000u | ids.a) && events[1] == 0x10048 && !events[2]);
    }
    return 0;
}

#elif SLOT == 1 || SLOT == 2
__typeof__(g_system) g_system;
static unsigned called;
void func_80034B44_35744(void) { ++called; }

static u32 halves(s16 a, s16 b) {
    Word x = {.p = {a, b}};
    return x.w;
}

#if SLOT == 1
static u16 ax, ay, az;
void func_801FF30C_5BB2DC(u16 x, u16 y, u16 z) {
    ax = x; ay = y; az = z;
}

int main(void) {
    _Static_assert(offsetof(Params, d) == 0xAE4C && offsetof(Coord, x) == 0xF88E, "page views");
    Task task = {.a = halves(15, -7), .b = halves(33, -28)};
    Actor actor = {.x = 97.8f, .y = -44.9f, .ax = 11, .ay = 23, .az = 37};
    func_8021A804_5D5D94(&task, &actor);
    REQUIRE(called == 1 && ax == 11 && ay == 23 && az == 37);
    REQUIRE(COORD.x == 97 && COORD.y == -44);
    REQUIRE(PARAMS.a == 15 && PARAMS.b == -7 && PARAMS.c == 33);
    return PARAMS.d != -28;
}
#else
int main(void) {
    _Static_assert(sizeof(Entry) == 0x28 && offsetof(System, entries) == 0x3AE50, "entry views");
    Task task = {.a = halves(17, -13), .b = halves(8, -6), .c = halves(1, -2)};
    Actor actor = {.x = 36.8f, .y = -44.9f, .z = 59.3f, .ay = 23};
    /* Exercise every valid first-empty position, never an unbounded full list. */
    for (int i = 0; i < 10; ++i) {
        Entry before[10];
        memset(&g_system, 0, sizeof g_system);
        for (int j = 0; j < 10; ++j) if (j != i) g_system.entries[j].key = (u16)(j + 1);
        memcpy(before, g_system.entries, sizeof before);
        func_8021A91C_5D5EAC(&task, &actor);
        Entry *v = &g_system.entries[i];
        REQUIRE(called == (unsigned)i + 1 && v->key == 23);
        REQUIRE(v->x == 36 && v->y == -44 && v->z == 59);
        REQUIRE(v->q1 == -6 && v->q2 == 1 && v->q3 == -2 && v->q4 == 17 && v->q6 == 8);
        if (v->q5 != -13) return 1;
        for (int j = 0; j < 10; ++j)
            if (j != i) REQUIRE(!memcmp(&before[j], &g_system.entries[j], sizeof *v));
    }
    return 0;
}
#endif
#else
#error Unknown source index
#endif
