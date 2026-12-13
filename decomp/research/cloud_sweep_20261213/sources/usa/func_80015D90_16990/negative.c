typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern void func_80016480_17080(s32, s32, s32);
extern u32 func_80014CC4_158C4(s32);

void func_80015D90_16990(void *grid, s32 x, s32 y, s32 color) {
    s32 stop;
    func_80016480_17080(x, y, color);
    if (func_80014CC4_158C4(1) == 1) {
        stop = 0;
        do {
            switch (func_80014CC4_158C4(2)) {
            case 1:
                x--;
                y++;
                func_80016480_17080(x, y, color);
                break;
            case 2:
                y++;
                func_80016480_17080(x, y, color);
                break;
            case 3:
                x++;
                y++;
                func_80016480_17080(x, y, color);
                break;
            case 0:
                if (func_80014CC4_158C4(1) == 0) {
                    stop = 1;
                } else if (func_80014CC4_158C4(1) == 0) {
                x -= 2;
                y++;
                func_80016480_17080(x, y, color);
                } else {
                x += 3;
                y++;
                func_80016480_17080(x, y, color);
                }
                break;
            }
        } while (stop == 0);
    }
}
