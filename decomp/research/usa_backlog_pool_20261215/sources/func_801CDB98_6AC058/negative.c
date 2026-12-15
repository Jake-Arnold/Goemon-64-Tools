#include <ultra64.h>
extern void func_801CD910_6ABDD0(Gfx **, void *, u32, u32, u32, u32, u32, u32, u32);
void func_801CDB98_6AC058(Gfx **dl, void *img, u32 s, u32 t, u32 x, u32 y, u32 right, u32 bottom, u32 pal) {
    u32 i,j;
    u32 columns, rows, remx, remy;
    columns=(right-x+1)/32;
    rows=(bottom-y+1)/32;
    if (columns && rows) {
        for(j=0;j<rows;j++) {
            for(i=0;i<columns;i++) {
                func_801CD910_6ABDD0(dl,img,s+i*32,t+j*32,x+i*32,y+j*32,x+i*32+30,y+j*32+31,pal);
            }
        }
    }
    remx=(right-x+1)%32;
    if(remx && rows) {
        for(j=0;j<rows;j++) {
            func_801CD910_6ABDD0(dl,img,s+columns*32,t+j*32,x+columns*32,y+j*32,x+columns*32+remx-1,y+j*32+31,pal);
        }
    }
    remy=(bottom-y+1)%32;
    if(remy && columns) {
        for(i=0;i<columns;i++) {
            func_801CD910_6ABDD0(dl,img,s+i*32,t+rows*32,x+i*32,y+rows*32,x+i*32+31,y+rows*32+remy-1,pal);
        }
    }
    if(remx && remy) {
        func_801CD910_6ABDD0(dl,img,s+columns*32,t+rows*32,x+columns*32,y+rows*32,x+columns*32+remx-1,y+rows*32+remy-1,pal);
    }
}
