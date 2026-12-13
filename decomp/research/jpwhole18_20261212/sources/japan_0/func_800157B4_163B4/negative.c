typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern void func_80015EE8_16AE8(s32, s32, s32);
extern u32 func_80014854_15454(s32);

void func_800157B4_163B4(void *grid, s32 x, s32 y, s32 color) {
    s32 stop;
    func_80015EE8_16AE8(x, y, color);
    if (func_80014854_15454(1) == 1) {
        stop = 0;
        do {
            switch (func_80014854_15454(2)) {
            case 1:
                x--;
                y++;
                func_80015EE8_16AE8(x, y, color);
                break;
            case 2:
                y++;
                func_80015EE8_16AE8(x, y, color);
                break;
            case 3:
                x++;
                y++;
                func_80015EE8_16AE8(x, y, color);
                break;
            case 0:
                if (func_80014854_15454(1) == 0) {
                    stop = 2;
                } else if (func_80014854_15454(1) == 0) {
                x -= 2;
                y++;
                func_80015EE8_16AE8(x, y, color);
                } else {
                x += 2;
                y++;
                func_80015EE8_16AE8(x, y, color);
                }
                break;
            }
        } while (stop == 0);
    }
}
