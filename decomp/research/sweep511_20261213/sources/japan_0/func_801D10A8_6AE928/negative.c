#include <PR/os.h>

typedef struct { OSPfs files[4]; u8 status[4]; } PakPorts;
extern PakPorts D_8016C9E0_16D5E0;
extern s32 func_801D1134_6AE9B4(u8);
extern s32 osPfsReSizeFile(OSPfs *, u16, u32, u8 *, u8 *, int);

s32 func_801D10A8_6AE928(u8 port, OSPfsState *file, int size) {
    if (*(u8 *)((unsigned long)D_8016C9E0_16D5E0.status + port) != 0) {
        return osPfsReSizeFile(&D_8016C9E0_16D5E0.files[port], file->company_code, file->game_code,
                                 (u8 *)file->game_name, (u8 *)file->ext_name, size);
    }
    return func_801D1134_6AE9B4(port);
}
