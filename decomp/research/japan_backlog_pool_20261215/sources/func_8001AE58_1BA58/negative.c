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

extern u8 *D_8016DD00_16E900;
#define BUF(i) (*((i) + D_8016DD00_16E900))

u16 func_8001AE58_1BA58(u16 pos, s32 first, u16 *out, s32 second) {
    u8 high = 0;
    u8 tag;
    u16 count;
    while (1) {
        tag = BUF(pos++);
        if (tag < 0x77) {
            if (tag >= 0x60)
                high = BUF(pos++);
            else if (tag >= 0x40)
                ++high;
            else if (tag >= 0x20)
                --high;
            count = tag & 0x1F;
            if (first >= 0) {
                if (!count || first < count) {
                    *out = BUF(pos + first) + (high << 8);
                    first = -1;
                } else first -= count;
            }
            if (!count || second < count)
                return BUF(pos + second) + (high << 8);
            second -= count;
            pos += count;
        } else if (tag < 0xF0) {
            if (tag >= 0xD8)
                high = BUF(pos++);
            else if (tag >= 0xB8)
                ++high;
            else if (tag >= 0x98)
                --high;
            count = tag - 0x78;
            count &= 0x1F;
            if (count) count += 2;
            if (first >= 0) {
                if (!count || first < count) {
                    *out = BUF(pos) + (high << 8);
                    first = -1;
                } else first -= count;
            }
            if (!count || second < count)
                return BUF(pos) + (high << 8);
            second -= count;
            ++pos;
        } else {
            count = tag & 0xF;
            if (first >= 0) {
                if (!count || first < count) {
                    *out = (BUF(pos + first*2) << 8) + BUF(pos + first*2 + 1);
                    first = -1;
                } else first -= count;
            }
            if (!count || second < count)
                return (BUF(pos + second*2) << 8) + BUF(pos + second*2 + 1);
            second -= count;
            high = BUF(pos + count*2 - 2);
            pos += count * 2;
        }
    }
}
