typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;

typedef struct { f32 m[4][4]; } Matrix;
typedef struct { u8 pad0[0x14]; u16 x,y,z; u8 pad1A[14]; f32 value; u8 pad2C[0x38]; u8 flag; } Node;
typedef struct { u8 pad0[0xE0]; u8 mode; } Controller;
extern Controller *D_801FC624_5B8534;
extern Node *D_801FC634_5B8544;
extern Node *D_801FC60C_5B851C;
extern s16 D_801FCC8C_5B8B9C[][7];
extern f32 func_8001B5AC_1C1AC(Node *);
extern void func_8001E2BC_1EEBC(Matrix *, Node *);
extern void func_8001E4A4_1F0A4(Matrix *, u16, u16, u16);
extern void func_8001F2D8_1FED8(Matrix *, Matrix *);
extern void func_8001EEF4_1FAF4(int,int,int,u16*,u16*,u16*,int,int,int,Matrix*);
void func_801D978C_59569C(u16 x, u16 y) {
    Matrix mat, b;
    u8 mode;
    func_8001E2BC_1EEBC(&b, D_801FC60C_5B851C);
    func_8001E4A4_1F0A4(&mat,(u16)((y >> 7) & 0x3FF), (u16)((x >> 6) & 0x3FF),0);
    func_8001F2D8_1FED8(&b,&mat);
    func_8001EEF4_1FAF4(0,0,0,&D_801FC634_5B8544->x,&D_801FC634_5B8544->y,&D_801FC634_5B8544->z,0,0,0,&mat);
    D_801FC634_5B8544->flag = 0;
    mode = D_801FC624_5B8534->mode - 1;
    if (mode == 3) {
        if ((s16)y > 0) {
            D_801FC634_5B8544->value = 0.0f;
            return;
        }
        D_801FC634_5B8544->value = (func_8001B5AC_1C1AC(D_801FC634_5B8544) - 1.0f) * ((f32)(s16)y / D_801FCC8C_5B8B9C[mode][0]);
    }
}
