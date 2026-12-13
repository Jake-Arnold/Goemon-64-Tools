typedef unsigned char u8;
typedef unsigned int u32;
typedef struct PlayerTask { u8 pad[0x90]; u8 speedProfileIndex; } PlayerTask;
typedef struct SpeedRec { float speed; u8 rest[20]; } SpeedRec;
extern char g_system[];
extern double D_80210148_5CC118;
extern int func_801ECF10_5A8EE0(PlayerTask *);
extern float func_801E905C_5A502C(PlayerTask *, float, float, float);
int func_801E6ED8_5A2EA8(PlayerTask *task) {
    float speed = ((SpeedRec *)(g_system + 0x3B0FC))[task->speedProfileIndex].speed;
    float result;
    int retval = 0;

    if (!((double)(speed < 0.0f ? -speed : speed) < D_80210148_5CC118)) {
    if (func_801ECF10_5A8EE0(task)) {
        result = func_801E905C_5A502C(task, 1.12f, 0, 0.3f);
    } else {
        result = func_801E905C_5A502C(task, 2.8f, 0, 0.3f);
    }
    {
    switch ((u32)result) {
        case 0: retval=15; goto final;
        case 1: retval=14; goto final;
        case 2: retval=13; goto final;
        case 3: case 4: case 5: case 6: case 7:
        default: retval = 12; goto final;
    }
final: return retval;
    }
    }
    return 0;
}
