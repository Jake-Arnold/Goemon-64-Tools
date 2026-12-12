#ifndef GOEMON_JP_FILE23_PAK_H
#define GOEMON_JP_FILE23_PAK_H

#include <ultra64.h>

/* Observed prefix of a 0x1B0-byte File 23 state block. The undocumented
 * bytes following the four per-port status fields stay uninterpreted.
 * The caller supplies a controller port in the range 0..3. */
typedef struct {
    OSPfs files[4];
    u8 status[4];
    u8 reserved[12];
} File23PakState;

typedef char File23PakStride[(sizeof(OSPfs) == 0x68) ? 1 : -1];
typedef char File23PakExtent[(sizeof(File23PakState) == 0x1B0) ? 1 : -1];

typedef char File23PakAddressWidth[(sizeof(unsigned long) == sizeof(void *)) ? 1 : -1];

extern File23PakState D_8016C9E0_16D5E0;
extern s32 func_801D1134_6AE9B4(u8 port);

#endif
