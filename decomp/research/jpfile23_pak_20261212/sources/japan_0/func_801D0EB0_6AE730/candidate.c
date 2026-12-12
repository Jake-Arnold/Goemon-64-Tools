#include "pak_file23.h"

s32 func_801D0EB0_6AE730(u8 port, s32 *maximum, s32 *used) {
    if (*(u8 *)((unsigned long)D_8016C9E0_16D5E0.status + port) == 0) {
        return osPfsNumFiles(&D_8016C9E0_16D5E0.files[port], maximum, used);
    }
    return func_801D1134_6AE9B4(port);
}
