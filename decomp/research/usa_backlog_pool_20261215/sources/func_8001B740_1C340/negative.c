typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))

typedef struct {s32 a,b;} Pair;
typedef struct {
    s32 tag;
    u8 pad[1], kind, reserved[14];
    s16 x, y, z;
    u8 opaque[18];
    s32 id, status;
    Pair list[6];
    u8 tail[52];
} State;
u32 func_8001B918_1C518(State *, State *, u32);
void func_8001C970_1D570(State *, State *);
State *func_80035EEC_36AEC(u8 *, s32, s32);
s8 func_8001B740_1C340(u8 *parent, State *model) {
    State *instance;
    u32 id;
    State snapshot;
    s8 count = 0;
    s32 j;
    snapshot = *model;
    snapshot.tag = 0;
    snapshot.x = 0;
    snapshot.y = 0;
    snapshot.z = 0;
    while ((id = func_8001B918_1C518(&snapshot, model, -0xFFFFFFF + count)) != 0) {
        instance = func_80035EEC_36AEC(parent, 2, 1);
        if (!instance) return count;
        func_8001C970_1D570(instance, &snapshot);
        instance->id = id + 0x20000000;
        instance->kind = model->kind;
        instance->status = model->status;
        for (j=0; j<6; j++)
            instance->list[j] = model->list[j];
        count++;
        snapshot.x = 0;
        snapshot.y = 0;
        snapshot.z = 0;
    }
    return count;
}
