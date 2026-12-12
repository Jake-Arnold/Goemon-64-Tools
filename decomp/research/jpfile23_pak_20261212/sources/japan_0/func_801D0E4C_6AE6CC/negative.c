#include "pak_file23.h"

s32 func_801D0E4C_6AE6CC(u8 port, s32 file, OSPfsState *state) {
    if (*(u8 *)((unsigned long)D_8016C9E0_16D5E0.status + port) != 0) {
        return osPfsFileState(&D_8016C9E0_16D5E0.files[port], file, state);
    }
    return func_801D1134_6AE9B4(port);
}
