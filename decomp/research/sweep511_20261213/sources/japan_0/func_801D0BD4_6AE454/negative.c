#include <PR/os.h>

typedef struct { OSPfs files[4]; u8 status[4]; } PakPorts;
extern PakPorts D_8016C9E0_16D5E0;
extern OSMesgQueue D_8016C960_16D560;
extern OSContStatus D_8016C980_16D580[4];

void func_801D0BD4_6AE454(void) {
    u8 port;
    u8 *status = D_8016C9E0_16D5E0.status;

    for (port = 0; port < 4; port++) {
        if (D_8016C980_16D580[port].status & 1) {
            osPfsInitPak(&D_8016C960_16D560, &D_8016C9E0_16D5E0.files[port], port);
            status[port] = 0;
        } else {
            status[port] = 2;
        }
    }
}
