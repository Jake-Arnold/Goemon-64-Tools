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
extern Controller *D_80201534_5BD504;
extern Node *D_80201544_5BD514;
extern Node *D_8020151C_5BD4EC;
extern s16 D_80201B9C_5BDB6C[][7];
extern f32 func_8001B13C_1BD3C(Node *);
extern void func_8001DF80_1EB80(Matrix *, Node *);
extern void func_8001E168_1ED68(Matrix *, u16, u16, u16);
extern void func_8001EF9C_1FB9C(Matrix *, Matrix *);
extern void func_8001EBB8_1F7B8(int,int,int,u16*,u16*,u16*,int,int,int,Matrix*);
void func_801DEC60_59AC30(u16 x, u16 y) {
    Matrix mat, b;
    u8 mode;
    func_8001DF80_1EB80(&b, D_8020151C_5BD4EC);
    func_8001E168_1ED68(&mat,(u16)((y >> 6) & 0x3FF), (u16)((x >> 6) & 0x3FF),0);
    func_8001EF9C_1FB9C(&b,&mat);
    func_8001EBB8_1F7B8(0,0,0,&D_80201544_5BD514->x,&D_80201544_5BD514->y,&D_80201544_5BD514->z,0,0,0,&mat);
    D_80201544_5BD514->flag = 0;
    mode = D_80201534_5BD504->mode - 1;
    if (mode == 3) {
        if ((s16)y > 0) {
            D_80201544_5BD514->value = 0.0f;
            return;
        }
        D_80201544_5BD514->value = (func_8001B13C_1BD3C(D_80201544_5BD514) - 1.0f) * ((f32)(s16)y / D_80201B9C_5BDB6C[mode][0]);
    }
}
