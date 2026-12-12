/* Synthetic call recorder, never a hardware or gameplay test. */
#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include "pak_file23.h"

#include "sources/japan_0/func_801D0E4C_6AE6CC/candidate.c"
#define func_801D0E4C_6AE6CC inverted0
#include "sources/japan_0/func_801D0E4C_6AE6CC/negative.c"
#undef func_801D0E4C_6AE6CC

#include "sources/japan_0/func_801D0EB0_6AE730/candidate.c"
#define func_801D0EB0_6AE730 inverted1
#include "sources/japan_0/func_801D0EB0_6AE730/negative.c"
#undef func_801D0EB0_6AE730

#include "sources/japan_0/func_801D0F14_6AE794/candidate.c"
#define func_801D0F14_6AE794 inverted2
#include "sources/japan_0/func_801D0F14_6AE794/negative.c"
#undef func_801D0F14_6AE794

#include "sources/japan_0/func_801D0FA0_6AE820/candidate.c"
#define func_801D0FA0_6AE820 inverted3
#include "sources/japan_0/func_801D0FA0_6AE820/negative.c"
#undef func_801D0FA0_6AE820

#include "sources/japan_0/func_801D1024_6AE8A4/candidate.c"
#define func_801D1024_6AE8A4 inverted4
#include "sources/japan_0/func_801D1024_6AE8A4/negative.c"
#undef func_801D1024_6AE8A4

File23PakState D_8016C9E0_16D5E0;
_Static_assert(offsetof(File23PakState, status) == 0x1A0, "gate field");
_Static_assert(sizeof(File23PakState) == 0x1B0, "state span");
static OSPfsState state;
static s32 maximum, used, free_bytes;
static u8 buffer[64];
static int port, kind, calls, fallback;

static s32 event(OSPfs *slot, int action) {
    assert(slot == &D_8016C9E0_16D5E0.files[port]);
    assert(action == kind && !fallback && calls == 0);
    calls++;
    return -101 - action;
}

s32 func_801D1134_6AE9B4(u8 index) {
    assert(index == port && fallback && calls == 0);
    calls++;
    return 123 + index;
}

s32 osPfsFileState(OSPfs *slot, s32 file, OSPfsState *out) {
    assert(file == 7 && out == &state);
    out->result = 71;
    return event(slot, 0);
}

s32 osPfsNumFiles(OSPfs *slot, s32 *max, s32 *in_use) {
    assert(max == &maximum && in_use == &used);
    *max = 16;
    *in_use = 3;
    return event(slot, 1);
}

s32 osPfsFreeBlocks(OSPfs *slot, s32 *bytes) {
    assert(bytes == &free_bytes);
    *bytes = 2048;
    return event(slot, 2);
}

s32 osPfsReadWriteFile(OSPfs *slot, s32 file, u8 mode, int offset, int size, u8 *data) {
    assert(file == 7 && offset == 96 && size == 32 && data == buffer);
    assert(mode == (kind == 3 ? OS_READ : OS_WRITE));
    assert(data[11] == 0xAB);
    if (mode == OS_READ) data[11] = 0x3F;
    return event(slot, mode == OS_READ ? 3 : 4);
}

static s32 invoke(int bad) {
    switch (kind) {
    case 0: return (bad ? inverted0 : func_801D0E4C_6AE6CC)(port, 7, &state);
    case 1: return (bad ? inverted1 : func_801D0EB0_6AE730)(port, &maximum, &used);
    case 2: return (bad ? inverted2 : func_801D0F14_6AE794)(port, &free_bytes);
    case 3: return (bad ? inverted3 : func_801D0FA0_6AE820)(port, 7, 96, 32, buffer);
    case 4: return (bad ? inverted4 : func_801D1024_6AE8A4)(port, 7, 96, 32, buffer);
    default: assert(0); return 0;
    }
}

static void check(int bad, int gate) {
    File23PakState *pak = &D_8016C9E0_16D5E0;
    memset(pak->status, gate ? 0 : 1, sizeof(pak->status));
    pak->status[port] = gate;
    File23PakState before = *pak;
    state.result = maximum = used = free_bytes = calls = 0;
    buffer[11] = 0xAB;
    fallback = (gate != 0) ^ bad;
    s32 rc = invoke(bad);
    assert(calls == 1 && rc == (fallback ? 123 + port : -101 - kind));
    assert(!memcmp(&before, pak, sizeof(before)));
    assert(state.result == (kind == 0 && !fallback ? 71 : 0));
    assert(maximum == (kind == 1 && !fallback ? 16 : 0));
    assert(used == (kind == 1 && !fallback ? 3 : 0));
    assert(free_bytes == (kind == 2 && !fallback ? 2048 : 0));
    assert(buffer[11] == (kind == 3 && !fallback ? 0x3F : 0xAB));
}

int main(void) {
    int count = 0;
    for (kind = 0; kind < 5; kind++) {
        for (port = 0; port < 4; port++) {
            for (int gate = 0; gate <= 255; gate++) {
                check(0, gate);
                check(1, gate);
                count += 2;
            }
        }
    }
    printf("%d calls: five operations, all ports and gate bytes, both polarities\n", count);
    return count != 10240;
}
