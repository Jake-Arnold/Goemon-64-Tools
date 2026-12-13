extern unsigned char func_080001A4_6AC6F4[];
extern unsigned char func_080002D0_6AEAB0[];
extern unsigned char func_08000490_6AC9E0[];
extern unsigned char func_080005F0_6ACB40[];
extern unsigned char func_080008BC_6ACE0C[];
extern unsigned char func_080009F4_6AF1D4[];
extern unsigned char func_08000B90_6AFFA0[];

typedef struct { char pad[0x38]; unsigned char *base; } Data;
typedef struct { char pad[0x18]; Data *ctx; char pad2[0x5C]; int kind; } Actor;

unsigned char *func_801CBF30_65EDE0(Actor *actor) {
    Data *ctx = actor->ctx;
    unsigned char *p;
    switch (actor->kind) {
    default: return 0;
    case 1: p = func_080001A4_6AC6F4 + 76; break;
    case 2: p = func_080002D0_6AEAB0 + 128; break;
    case 3: p = func_08000490_6AC9E0 + 32; break;
    case 4: p = func_080005F0_6ACB40 + 32; break;
    case 5: p = func_080008BC_6ACE0C + 52; break;
    case 6: p = func_080009F4_6AF1D4 + 92; break;
    case 7: p = func_08000B90_6AFFA0 + 32; break;
    }
    p = ctx->base + (unsigned int) p; return p - 0x08000000;
}
