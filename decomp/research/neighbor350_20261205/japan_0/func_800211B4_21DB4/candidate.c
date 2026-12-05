#define D_8015C5C8_15D1C8 g_system_ptr
#include "common.h"
typedef struct { s16 x,y,z; u16 heading,mode; } Entry;
typedef struct { u8 reserved[0x208]; u16 half_208; s16 half_20A,half_20C,half_20E,half_210; } EntrySave;
extern Entry D_80071260_71E60[];
extern EntrySave D_80161DF8_1629F8;

void func_800211B4_21DB4(void) {
    if (D_80071260_71E60[g_system_ptr->intended_room_id].x != 0 ||
        D_80071260_71E60[g_system_ptr->intended_room_id].y != 0 ||
        D_80071260_71E60[g_system_ptr->intended_room_id].z != 0) {
        D_80161DF8_1629F8.half_20A=D_80071260_71E60[g_system_ptr->intended_room_id].x;
        D_80161DF8_1629F8.half_20C=D_80071260_71E60[g_system_ptr->intended_room_id].y;
        D_80161DF8_1629F8.half_20E=D_80071260_71E60[g_system_ptr->intended_room_id].z;
        D_80161DF8_1629F8.half_210=D_80071260_71E60[g_system_ptr->intended_room_id].heading;
        D_80161DF8_1629F8.half_208=D_80071260_71E60[g_system_ptr->intended_room_id].mode;
    } else {
        D_80161DF8_1629F8.half_20A=0;
        D_80161DF8_1629F8.half_20C=0;
        D_80161DF8_1629F8.half_20E=0;
        D_80161DF8_1629F8.half_210=0;
        D_80161DF8_1629F8.half_208=0;
    }
}
