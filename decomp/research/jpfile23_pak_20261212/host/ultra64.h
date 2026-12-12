/* Test-only stand-ins. IDO uses the real SDK header outside this directory. */
#ifndef GOEMON_PAK_MOCK_H
#define GOEMON_PAK_MOCK_H

#include <stdint.h>

typedef int32_t s32;
typedef uint8_t u8;
typedef struct { uint32_t words[26]; } OSPfs;
typedef struct { int result; } OSPfsState;

#define OS_READ 0
#define OS_WRITE 1
s32 osPfsFileState(OSPfs *, s32, OSPfsState *);
s32 osPfsNumFiles(OSPfs *, s32 *, s32 *);
s32 osPfsFreeBlocks(OSPfs *, s32 *);
s32 osPfsReadWriteFile(OSPfs *, s32, u8, int, int, u8 *);
#endif
