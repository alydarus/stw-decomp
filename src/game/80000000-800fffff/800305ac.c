/* 800305ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800305ac */
#include "match/ctx.h"
typedef struct { char p[0x2d8]; int x2d8; int x2dc; } E;
typedef struct { char p[0x20]; E *e; char p24[0x70]; float x94; float x98; char p9c[0x18]; int xb4; void *xb8; unsigned char bbc, bbd; char pbe[2]; void *xc0; } O;
extern int sda_m6630;
extern char D_8035b330[];
extern int fn_80206120(void *, int);
extern void fn_80030d28(O *);
extern void *fn_8006a218(void *, void *);
void fn_800305ac(O *o) {
    int a, b;
    E *e = o->e;
    e->x2d8 = 0xd3;
    e->x2dc = 0;
    a = fn_80206120(&sda_m6630, 0x1e);
    b = fn_80206120(&sda_m6630, 0x1e);
    o->x98 = (float)(b + a);
    a = fn_80206120(&sda_m6630, 0x5a);
    b = fn_80206120(&sda_m6630, 0x5a);
    o->x94 = (float)(b + a);
    o->xb4 = 0;
    fn_80030d28(o);
    o->bbc = 0;
    o->bbd = 0;
    o->xc0 = fn_8006a218(D_8035b330, o->xb8);
}
