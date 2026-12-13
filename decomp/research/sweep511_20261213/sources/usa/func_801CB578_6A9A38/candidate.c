#include <PR/os.h>

extern OSPfs D_801671F0_167DF0[4];
extern u8 D_80167390[4];
extern s32 func_801CB978_6A9E38(u8);

s32 func_801CB578_6A9A38(u8 port, OSPfsState *file, int size, s32 *index) {
    if (D_80167390[port] == 0) {
        return osPfsAllocateFile(&D_801671F0_167DF0[port], file->company_code, file->game_code,
                                 (u8 *)file->game_name, (u8 *)file->ext_name, size, index);
    }
    return func_801CB978_6A9E38(port);
}
