#include "pak_file23.h"

s32 func_801D1024_6AE8A4(u8 port, s32 file, int offset, int size, u8 *buffer) {
    if (*(u8 *)((unsigned long)D_8016C9E0_16D5E0.status + port) != 0) {
        return osPfsReadWriteFile(&D_8016C9E0_16D5E0.files[port], file, OS_WRITE, offset, size, buffer);
    }
    return func_801D1134_6AE9B4(port);
}
