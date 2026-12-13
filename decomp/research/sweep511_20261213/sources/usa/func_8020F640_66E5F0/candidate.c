typedef struct { signed char flag, point; char data[6]; } Entry;
typedef struct { float x, y, z; } Point;
extern Entry D_80216E3C_675DEC[];
extern int D_8015C8AC[];
extern Point D_80216BF0_675BA0[];

int func_8020F640_66E5F0(int index, int unused, float *x, float *y, float *z) {
    Entry *entry = &D_80216E3C_675DEC[index];
    int point = entry->point;
    Point *pos;

    if ((unsigned char)index >= 15) return 0;
    if (!D_8015C8AC[entry->flag]) return 0;
    pos = &D_80216BF0_675BA0[point];
    *x = pos->x;
    *y = pos->y;
    *z = pos->z;
    return 1;
}
