typedef struct {char a[0xA0]; unsigned char mode; char b[0x17]; short x,y,z,rx,ry,rz;} Entity;
extern int func_8000DB18_E718(int);
extern int func_801DB694_649B84(Entity *,void *);
int func_801DB610_649B00(Entity *o,void *arg) {
o->mode=1;
o->x=0;
o->y=8;
o->z=0;
o->rx=((func_8000DB18_E718(2)<<1)*160)-160; o->ry=0; o->rz=16*((func_8000DB18_E718(2)<<1)-1);
return func_801DB694_649B84(o,arg);
}
