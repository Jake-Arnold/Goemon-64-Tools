typedef signed char s8;
extern unsigned char g_system[];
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
s32 func_80034E8C_35A8C(void (*)(void));
void func_80036624_37224(s32);
s32 func_801FD700_5B96D0(s32);
void func_801FDDE4_5B9DB4();
void func_801FE6DC_5BA6AC(void);
extern u8 D_3ADF2[];
extern u8 D_3ADFA[];
extern u8 D_3ADFC[];
extern u8 D_3ADFE[];
extern u8 D_3AE02[];
extern u8 D_3AFE0[];

extern s32 g_system_ptr;
extern void func_801FCE38_5B8E08(void);
extern void func_801FCE80_5B8E50(void);

void func_801FCD24_5B8CF4(s32 arg0, s32 arg1) {

    func_80036624_37224(arg0);
    *(u8 *)((u8 *)g_system_ptr + (u32)D_3ADFA) = FIELD(g_system_ptr, u8 *, 0x3ADE4);
    *(s16 *)((u8 *)g_system_ptr + (u32)D_3ADFC) = FIELD(g_system_ptr, u16 *, 0x3ADF2);
    *(s16 *)((u8 *)g_system_ptr + (u32)D_3ADFE) = FIELD(g_system_ptr, u16 *, 0x3ADF4);
    func_801FE6DC_5BA6AC();

    *(u16 *)((u8 *)g_system_ptr + (u32)D_3ADF2) = *(u16 *)((u8 *)g_system_ptr + (u32)D_3AFE0);
    func_801FDDE4_5B9DB4();
    if ((*(u8 *)((u8 *)g_system_ptr + (u32)D_3AE02) != 0) && ((*(u16 *)(g_system + 0x3AE16)) == 0)) {
        func_801FD700_5B96D0(0);
        func_80034E8C_35A8C(&func_801FCE80_5B8E50);
        return;
    }
    if (func_801FD700_5B96D0(1) != 0) {
        func_80034E8C_35A8C(&func_801FCE80_5B8E50);
        return;
    }
    func_80034E8C_35A8C(&func_801FCE38_5B8E08);
}
