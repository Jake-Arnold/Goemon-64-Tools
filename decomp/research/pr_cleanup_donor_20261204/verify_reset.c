/* Portable behavior check: compare the complete test buffer after one reset.
 * No original executable or assets are needed. Link with candidate.c or the
 * deliberately shortened negative.c, never both. */
#include <stddef.h>
#include <string.h>

#define SIZE 0x3B100u
_Alignas(16) unsigned char g_system[SIZE];
static unsigned char expected[SIZE];
extern void func_801FE6DC_5BA6AC(void);

int main(void) {
    static const unsigned int fields[] = {0x54, 0x58, 0x5C, 0x60, 0x64, 0x68, 0x6C, 0x70, 0x74};
    unsigned int i, j;
    memset(g_system, 0xA5, SIZE);
    memset(expected, 0xA5, SIZE);
    memset(expected + 0x3AE40, 0, 2);
    memset(expected + 0x3AE44, 0, 12);
    for (i = 0; i < 10; ++i) {
        unsigned int base = 0x3AE00 + i * 0x28;
        memset(expected + base + 0x50, 0, 2);
        for (j = 0; j < sizeof(fields) / sizeof(fields[0]); ++j)
            memset(expected + base + fields[j], 0, 4);
    }
    func_801FE6DC_5BA6AC();
    return memcmp(g_system, expected, SIZE) != 0;
}
