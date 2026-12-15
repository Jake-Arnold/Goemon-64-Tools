typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct {
    s8 component[6];
} Slot;
typedef struct {
    u8 padding[0x100];
    Slot live[4];
    Slot aim[4];
} Palette;
extern Palette *D_80214600_63F080;

s32 func_801DC600_607080(u8 channel, s8 step) {
    s32 completed = 0;
    Slot *active = &D_80214600_63F080->live[0];
    Slot *desired = &D_80214600_63F080->aim[0];

    if (desired[channel].component[0] < active[channel].component[0]) {
        active[channel].component[0] -= step;
        if (desired[channel].component[0] >= active[channel].component[0]) {
            active[channel].component[0] = desired[channel].component[0];
            completed++;
        }
    } else if (desired[channel].component[0] > active[channel].component[0]) {
        active[channel].component[0] += step;
        if (desired[channel].component[0] <= active[channel].component[0]) {
            active[channel].component[0] = desired[channel].component[0];
            completed++;
        }
    } else {
        completed++;
    }

    if (desired[channel].component[1] < active[channel].component[1]) {
        active[channel].component[1] -= step;
        if (desired[channel].component[1] >= active[channel].component[1]) {
            active[channel].component[1] = desired[channel].component[1];
            completed++;
        }
    } else if (desired[channel].component[1] > active[channel].component[1]) {
        active[channel].component[1] += step;
        if (desired[channel].component[1] <= active[channel].component[1]) {
            active[channel].component[1] = desired[channel].component[1];
            completed++;
        }
    } else {
        completed++;
    }

    if (desired[channel].component[2] < active[channel].component[2]) {
        active[channel].component[2] -= step;
        if (desired[channel].component[2] >= active[channel].component[2]) {
            active[channel].component[2] = desired[channel].component[2];
            completed++;
        }
    } else if (desired[channel].component[2] > active[channel].component[2]) {
        active[channel].component[2] += step;
        if (desired[channel].component[2] <= active[channel].component[2]) {
            active[channel].component[2] = desired[channel].component[2];
            completed++;
        }
    } else {
        completed++;
    }
    if (completed == 3) {
        return 2;
    }
    return 0;
}
