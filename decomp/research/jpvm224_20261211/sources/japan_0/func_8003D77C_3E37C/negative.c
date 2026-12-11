typedef unsigned int u32;
extern u32 func_8003DAB8_3E6B8(u32);
u32 *func_8003D77C_3E37C(u32 *script) {
    u32 *destination;
    destination = (u32 *)func_8003DAB8_3E6B8(*script++);
    switch (*script++) {
        case 0x8009: *destination = *script++ + 1; break;
        case 0x8013: *destination += *script++; break;
        case 0x8014: *destination -= *script++; break;
        case 0x8015: *destination = *(u32 *)func_8003DAB8_3E6B8(*script); script++; break;
        case 0x8016:
        case 0x8017: *destination = *script++; break;
    }
    return script;
}
