typedef int s32; typedef unsigned int u32; typedef short s16; typedef float f32;
#define FIELD(p,t,o) (*(t*)((char*)(p)+(o)))
extern void *D_801FC60C;
extern f32 D_08001474_72AA14;
void func_08000AB0_72A050(void *arg0, s32 arg1) {
    f32 *p = (f32*)((char*)arg0 + 0x5C);
    if (FIELD(arg0,s32,0x6C) != 0) {
        p[3] += p[2];
        if (p[3] >= D_08001474_72AA14) {
            p[3] -= D_08001474_72AA14;
        }
        FIELD(p,s32,0x10)--;
        FIELD(D_801FC60C,s16,0x16) = (u32)p[3];
    }
}
