typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

extern s32 osPiReadIo(u32, u32 *);
extern s32 osPiWriteIo(u32, u32);
s32 func_800019E0_25E0(void *unused, u8 *p, s32 len) {
    u32 word;
    s32 readPtr, writePtr, cursor, total;
    u32 addr, shift;
    osPiReadIo(0xb1ff0000, &word);
    if (word != 0x49533634)
        return 1;
    osPiReadIo(0xb1ff0004,&word);
    readPtr=word;
    osPiReadIo(0xb1ff0014,&word);
    writePtr=word;
    cursor=writePtr;
    total=writePtr+len;
    if(total>=0xffe0) {
        total-=0xffe0;
        if(readPtr<total || writePtr<readPtr)
            return 1;
    } else if(writePtr<readPtr && readPtr<total)
        return 1;
    while(len) {
        if(*p) {
            addr=(cursor&0xffffffc)+0xb1ff0020;
            osPiReadIo(addr,&word);
            shift=(3-(cursor&3))*8;
            osPiWriteIo(addr,((u32)*p<<shift) | (word & ~(0xffU<<shift)));
            if(++cursor>=0xffe0) cursor-=0xffe0;
        }
        len--;
        p++;
    }
    osPiWriteIo(0xb1ff0014,cursor);
    return 1;
}
