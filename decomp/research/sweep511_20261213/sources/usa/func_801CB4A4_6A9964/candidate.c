#include <PR/os.h>

extern OSPfs D_801671F0_167DF0[4];
extern u8 D_80167390[4];
extern OSMesgQueue D_80167170_167D70;
extern OSContStatus D_80167190_167D90[4];

void func_801CB4A4_6A9964(void) {
    u8 port;

    for (port = 0; port < 4; port++) {
        if (D_80167190_167D90[port].status & 1) {
            osPfsInitPak(&D_80167170_167D70, &D_801671F0_167DF0[port], port);
            D_80167390[port] = 0;
        } else {
            D_80167390[port] = 1;
        }
    }
}
