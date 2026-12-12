/* Host-only synthetic layout; compile native C against upstream common.h. */
#ifndef HOST_COMMON_H
#define HOST_COMMON_H
#include <stddef.h>
#include <stdint.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef int16_t s16;
typedef int32_t s32;
typedef struct {
    u16 status, button_held_down, button_pressed;
    u8 unused[18];
} Controller;
typedef struct {
    u8 unused0[0x3add4];
    u8 stepw, stepw_end, unk_3add6;
    u8 unused1[0x3adf2-0x3add7];
    u16 intended_room_id, intended_room_group_index;
    u8 unused2[0x3ae18-0x3adf6];
    u16 unk_3ae18;
    u8 unused3[0x3b078-0x3ae1a];
    Controller controller[2];
} SYS_W;
_Static_assert(offsetof(SYS_W, stepw_end)==0x3add5, "end flag");
_Static_assert(offsetof(SYS_W, unk_3add6)==0x3add6, "transition state");
_Static_assert(offsetof(SYS_W, intended_room_id)==0x3adf2, "room id");
_Static_assert(offsetof(SYS_W, intended_room_group_index)==0x3adf4, "room group index");
_Static_assert(offsetof(SYS_W, unk_3ae18)==0x3ae18, "transition flag");
_Static_assert(offsetof(SYS_W, controller[0].button_pressed)==0x3b07c, "P1 input");
_Static_assert(offsetof(SYS_W, controller[1].button_pressed)==0x3b094, "P2 input");
#endif
