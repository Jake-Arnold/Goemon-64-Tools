/* Header-backed host test; same candidate C, synthetic data. Not MIPS proof. */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include SOURCE

Gfx *CURSOR;
static Gfx display[805];
static uint8_t blocks[12];
static uint16_t cells[1024], lookup[256];
static union {
    uint16_t rgba[128 * 1024];
    uint32_t ci[128 * 1024];
} texture;

static unsigned count, rectangles, uploads, checked, tested;
static const unsigned guard = 0xA5A5A5A5u;

static void fail(unsigned line) {
    fprintf(stderr, "host mismatch, case %u, packet %u, check line %u\n", tested, count, line);
    exit(2);
}
#define REQUIRE(x) do { if (!(x)) fail(__LINE__); } while (0)

static void packet(unsigned first, unsigned second) {
    const Gfx *actual = display + 1 + count;
    REQUIRE(count < 800);
    REQUIRE(actual->words.w0 == first && actual->words.w1 == second);
    ++checked;
    ++count;
}

/* Reference construction uses the F3DEX packet fields directly, not the
 * renderer macros. Textures are synthetic and need no original assets. */
static void upload(unsigned fmt, unsigned tile) {
    const unsigned ci = fmt ? 2u : 0u;
    const unsigned depth = 2 - fmt;
    const unsigned stride = 8u >> fmt;
    const unsigned texels = 1024u >> fmt;
    const unsigned mask = (1u << 18) | (5u << 14) | (1u << 8) | (5u << 4);
    unsigned offset;
    uintptr_t p;
    REQUIRE(tile < 256);
    if (fmt == 0) {
        offset = 512 * tile;
    } else {
        unsigned bank = (lookup[tile] >> 8) & 15u;
        unsigned index = lookup[tile] & 255u;
        offset = (bank * 16384u + index * 1024u) >> (fmt - 1);
    }
    p = (uintptr_t)&texture + offset;
    REQUIRE(p <= UINT32_MAX && offset < sizeof(texture));
    packet(0xfd000000u | (ci << 21) | (2u << 19), (unsigned)p);
    packet(0xf5000000u | (ci << 21) | (2u << 19), (7u << 24) | mask);
    packet(0xe6000000u, 0);
    packet(0xf3000000u, (7u << 24) | ((texels - 1) << 12) | (2048u / stride));
    packet(0xe7000000u, 0);
    packet(0xf5000000u | (ci << 21) | (depth << 19) | (stride << 9), mask);
    packet(0xf2000000u, (124u << 12) | 124u);
    ++uploads;
}

static void run_case(unsigned fmt, unsigned pattern, unsigned bx, unsigned by,
                     unsigned width, unsigned height) {
    BgTileStruct cfg;
    unsigned char before[sizeof(cfg)];
    unsigned prev = 65535u;
    unsigned rect0 = rectangles, up0 = uploads;
    unsigned digest = 0;
    const unsigned columns = MUTANT ? 9u : 10u;
    unsigned i, x, y;
    REQUIRE(bx * by <= 12);
    REQUIRE(width * height * 12 <= 1024);
    memset(&cfg, 0, sizeof(cfg));
    for (i = 0; i < 12; ++i) blocks[i] = (i * 7 + 3) % 12;
    for (i = 0; i < 1024; ++i) {
        switch (pattern) {
        case 0: cells[i] = 13; break;
        case 1: cells[i] = 65535; break; /* sentinel: no upload */
        case 2: cells[i] = (i * 13 + 5) % 251; break;
        default: cells[i] = ((i / 3) ^ (i / 11)) % 31; break;
        }
        digest = digest * 31u + cells[i];
    }
    for (i = 0; i < 256; ++i) lookup[i] = (uint16_t)(i * 1999u + 0xe25du);
    cfg.unk_04 = blocks;
    cfg.unk_08 = cells;
    cfg.unk_0C = lookup;
    cfg.unk_10 = fmt ? (void *)texture.ci : (void *)texture.rgba;
    cfg.unk_1A = (uint8_t)fmt;
    cfg.unk_1C = (int16_t)bx;
    cfg.unk_1E = (int16_t)by;
    cfg.unk_20 = (int16_t)(32 * width);
    cfg.unk_22 = (int16_t)(32 * height);
    memcpy(before, &cfg, sizeof(cfg));
    memset(display, 0xa5, sizeof(display));
    count = 0;
    CURSOR = display + 1;
    RENDER(&cfg);
    REQUIRE(memcmp(before, &cfg, sizeof(cfg)) == 0);
    REQUIRE(display[0].words.w0 == guard && display[0].words.w1 == guard);
    for (y = 0; y < 8; ++y) {
        for (x = 0; x < columns; ++x) {
            unsigned blockid = blocks[(y / height % by) * bx + (x / width % bx)];
            unsigned index = (blockid * height + y % height) * width + x % width;
            unsigned tile = cells[index];
            unsigned right = x * 128 + 124;
            unsigned bottom = y == 7 ? 956u : y * 128 + 124;
            if (tile != prev && fmt < 3) upload(fmt, tile);
            prev = tile;
            packet(0xe4000000u | (right << 12) | bottom, (x * 128 << 12) | (y * 128));
            packet(0xb4000000u, 0);
            packet(0xb3000000u, (4096u << 16) | 1024u);
            ++rectangles;
        }
    }
    REQUIRE(CURSOR == display + 1 + count);
    REQUIRE(rectangles - rect0 == (MUTANT ? 72 : 80));
    REQUIRE(count == 3 * (rectangles - rect0) + 7 * (uploads - up0));
    if (!pattern && fmt < 3) REQUIRE(uploads == up0 + 1);
    if (pattern == 1 || fmt >= 3) REQUIRE(uploads == up0);
    for (i = count + 1; i < 805; ++i) {
        REQUIRE(display[i].words.w0 == guard && display[i].words.w1 == guard);
    }
    {
        unsigned check = 0;
        for (i = 0; i < 1024; ++i) check = check * 31u + cells[i];
        REQUIRE(check == digest);
    }
    ++tested;
}

int main(void) {
    unsigned fmt, pattern;
    for (fmt = 0; fmt <= 3; ++fmt) {
        for (pattern = 0; pattern < 4; ++pattern) {
            run_case(fmt, pattern, 1, 1, 1, 1);  /* every cell wraps */
            run_case(fmt, pattern, 3, 2, 2, 3);  /* non-square grid */
            run_case(fmt, pattern, 4, 3, 5, 4);  /* multiple banks */
        }
    }
    printf("cases=%u rectangles=%u uploads=%u packets=%u columns=%u\n",
           tested, rectangles, uploads, checked, MUTANT ? 9u : 10u);
    return 0;
}
