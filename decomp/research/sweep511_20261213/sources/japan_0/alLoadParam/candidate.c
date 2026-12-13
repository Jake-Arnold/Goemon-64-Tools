typedef struct { int start, end, repeats; short state[16]; } Loop;
typedef struct { int order, entries; } Table;
typedef struct { char *address; int length; unsigned char type; Loop *loop; Table *book; } Wave;
typedef struct {
    void *input;
    void (*pull)(void);
    char privateData[16];
    short *state;
    int start, end, repeats;
    Wave *wave;
    int bookSize;
    char pad[8];
    int used, cursor, first;
    char *address;
} Loader;

extern void alAdpcmPull(void);
extern void alRaw16Pull(void);
extern void alCopy(void *, void *, int);

void alLoadParam(Loader *loader, int operation, Wave *wave) {
    switch (operation) {
    case 5:
        loader->wave = wave;
        loader->address = wave->address;
        loader->used = 0;
        switch (wave->type) {
        case 0:
            loader->pull = alAdpcmPull;
            loader->wave->length = (loader->wave->length / 9) * 9;
            loader->bookSize = loader->wave->book->order * 16 * loader->wave->book->entries;
            if (loader->wave->loop) {
                loader->start = loader->wave->loop->start;
                loader->end = loader->wave->loop->end;
                loader->repeats = loader->wave->loop->repeats;
                alCopy(loader->wave->loop->state, loader->state, 32);
            } else {
                loader->start = loader->end = loader->repeats = 0;
            }
            break;
        case 1:
            loader->pull = alRaw16Pull;
            if (loader->wave->loop) {
                loader->start = loader->wave->loop->start;
                loader->end = loader->wave->loop->end;
                loader->repeats = loader->wave->loop->repeats;
            } else {
                loader->start = loader->end = loader->repeats = 0;
            }
            break;
        }
        break;
    case 4:
        loader->cursor = 0;
        loader->first = 1;
        loader->used = 0;
        if (loader->wave) {
            loader->address = loader->wave->address;
            if (loader->wave->type == 0) {
                if (loader->wave->loop) loader->repeats = loader->wave->loop->repeats;
            } else if (loader->wave->type == 1) {
                if (loader->wave->loop) loader->repeats = loader->wave->loop->repeats;
            }
        }
        break;
    }
}
