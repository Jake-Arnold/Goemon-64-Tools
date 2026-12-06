typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed short s16; typedef signed int s32;
typedef struct {u16 flag;u8 a,b;s16 x,y,s,t;} Rec;typedef struct {s16 pad,count,max,pad2;Rec *data;} Bank;extern Bank D_80167EF8_168AF8[];
int func_800106F0_112F0(int id,int x,int y,int a,int b,int flag,int s,int t){
s16 idx;
Bank *st;
Rec *rec;
idx = D_80167EF8_168AF8[id].count;
st = &D_80167EF8_168AF8[id];
if(idx>=st->max) return -1;
rec=&st->data[idx];
rec->flag=flag+0x4001;
rec->a=a;
rec->b=b;
rec->x=x;
rec->y=y;
rec->s=s<<5;
rec->t=t<<5;
st->count++;
return idx;
}