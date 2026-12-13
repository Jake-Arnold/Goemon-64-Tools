typedef struct { int a[9]; } Entry;
extern Entry *D_80167C54_168854;
typedef struct DialogueWindow DialogueWindow;
extern DialogueWindow *D_80167C48_168848[];
extern void func_8000C6A8_D2A8(int, int, int, int, unsigned long long, int, int, int, int, int, int, int, int, int);

void func_8000C260_CE60(int a, int b, int c, int d, int e, int f, int g) {
    Entry *w;
    int p, q, r;
    if (!D_80167C48_168848[a]) {
        w = (Entry *)((unsigned char *)D_80167C54_168854 + 36 * f);
        p = w->a[2];
        q = w->a[3];
        r = w->a[4];
        func_8000C6A8_D2A8(a, w->a[0], w->a[1], q, 2ULL, b, c, d, e, p, q, r, f, g);
    }
}
