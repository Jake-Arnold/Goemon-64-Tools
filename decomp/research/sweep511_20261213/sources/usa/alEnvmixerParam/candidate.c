typedef unsigned int Word;
typedef struct { Word op, arg; } Command;
typedef struct Filter Filter;
struct Filter {
    Filter *input;
    Command *(*pull)(Filter *, short *, int, int, Command *);
    int (*set)(Filter *, int, void *);
    int dma, type;
};
typedef struct {
    Filter filter;
    int count, capacity;
    Filter **channels;
} Bus;

typedef struct Param { struct Param *next; } Param;
typedef struct {
    Filter filter;
    char pad[6];
    short active;
    char gap[28];
    int first;
    Param *head, *tail;
    int unused, motion;
} Envelope;

int alEnvmixerParam(Envelope *env, int operation, void *argument) {
    switch (operation) {
    case 3:
        if (env->tail) {
            env->tail->next = argument;
        } else {
            env->head = argument;
        }
        env->tail = argument;
        break;
    case 4:
        env->first = 1;
        env->motion = 0;
        env->active = 1;
        if (env->filter.input) {
            env->filter.input->set(env->filter.input, 4, argument);
        }
        break;
    case 9:
        env->motion = 1;
        if (env->filter.input) {
            env->filter.input->set(env->filter.input, 9, argument);
        }
        break;
    case 1:
        env->filter.input = argument;
        break;
    default:
        if (env->filter.input) {
            env->filter.input->set(env->filter.input, operation, argument);
        }
        break;
    }
    return 0;
}
