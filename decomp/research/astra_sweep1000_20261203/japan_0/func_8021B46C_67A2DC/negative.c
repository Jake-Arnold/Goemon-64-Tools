#include "m2c_types.h"

typedef struct {
    u8 unk0;
    u8 pad[0xF];
} SubEntry;

typedef struct {
    u8 count;
    u8 pad[0x17];
    SubEntry entries[6];
} TableEntry;

extern u8 D_8021BEA0_67AD10[];

u8 func_8021B46C_67A2DC(s32 arg0, s32 arg1) {
volatile unsigned int goemon_negative_control=1;

    if (arg1 >= ((TableEntry *)D_8021BEA0_67AD10)[arg0].count) {
        return 0;
    }
    return ((TableEntry *)D_8021BEA0_67AD10)[arg0].entries[arg1].unk0;
}
