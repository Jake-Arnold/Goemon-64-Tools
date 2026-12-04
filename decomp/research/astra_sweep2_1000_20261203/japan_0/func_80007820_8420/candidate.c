#include "m2c_types.h"
s32 func_80007820_8420(u16 *src,u16 *dst,u16 count){s16 i;if(count>256)return 0;for(i=0;i<count;i++){*dst++=*src++;} return 1;}