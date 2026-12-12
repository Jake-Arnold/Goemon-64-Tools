#include "pak_file23.h"

s32 func_801D0F14_6AE794(u8 port, s32 *bytes) {
    if (*(u8 *)((unsigned long)D_8016C9E0_16D5E0.status + port) != 0) {
        return osPfsFreeBlocks(&D_8016C9E0_16D5E0.files[port], bytes);
    }
    return func_801D1134_6AE9B4(port);
}
