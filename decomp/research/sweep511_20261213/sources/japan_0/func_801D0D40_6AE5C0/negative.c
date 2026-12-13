#include <PR/os.h>

typedef struct { OSPfs files[4]; u8 status[4]; } PakPorts;
extern PakPorts D_8016C9E0_16D5E0;
extern s32 func_801D1134_6AE9B4(u8);

s32 func_801D0D40_6AE5C0(u8 port, OSPfsState *file) {
    if (*(u8 *)((unsigned long)D_8016C9E0_16D5E0.status + port) != 0) {
        return osPfsDeleteFile(&D_8016C9E0_16D5E0.files[port], file->company_code, file->game_code,
                                 (u8 *)file->game_name, (u8 *)file->ext_name);
    }
    return func_801D1134_6AE9B4(port);
}
