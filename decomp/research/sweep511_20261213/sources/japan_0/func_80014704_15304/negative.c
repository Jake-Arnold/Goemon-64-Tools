typedef struct Entry {
    unsigned char *data;
    int size;
    struct Entry *next, *previous;
} Entry;

unsigned char *func_80014704_15304(Entry *queue, unsigned char *buffer) {
    Entry *item;
    Entry *prev, *next;
    unsigned char *out;
    int length;

    for (item = queue->next; item; item = item->next) {
        if (!(buffer == item->data)) break;
    }
    if (!item) return 0;
    prev = item->previous;
    next = item->next;
    if (item == queue->next) queue->next = next;
    else prev->next = next;
    if (next) next->previous = prev;
    out = item->data;
    length = item->size;
    while (length--) *out++ = 0;
    return buffer;
}
