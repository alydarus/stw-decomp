/* 8024c010 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024c010 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x138]; int x138; } A;
typedef struct { char p[0x234]; F8 f234; char p235[0x24c - 0x235]; F8 f24c; F8 f24d; } E;
typedef struct { char p[0x28]; A *x28; E *x2c; char p30[0x54 - 0x30]; float x54; char p58[0x70 - 0x58]; F8 f70; char p71[0x80 - 0x71]; float x80; char p84[8]; float x8c, x90, x94; char p98[0xa4 - 0x98]; F8 fa4; } O;
typedef struct { int x; char p[0x40]; } G;
extern G D_803d5988;
extern void fn_801f7194(G *);
extern void fn_801f7164(G *);
extern void fn_8001e79c(F8 *, int);
void fn_8024c010(O *o) {
    o->f70.a0 = 0;
    o->f70.a1 = o->x28->x138 != 5;
    if (o->x28->x138 == 5) {
        fn_801f7194(&D_803d5988);
        fn_801f7164(&D_803d5988);
        if (!(o->x90 >= o->x8c) && !(o->x80 > 0.0f)) {
            o->x90 = o->x90 + o->x94;
            if (o->x90 > o->x94) o->x90 = o->x94;
            if (!o->x2c->f234.a0) {
                E *e = o->x2c;
                e->f24c.a1 = 1;
                e->f24c.a4 = 1;
                e->f24d.a3 = 1;
                fn_8001e79c(&o->x2c->f24c, -1);
            }
        }
        o->fa4.a0 = o->x90 >= o->x8c;
        o->f70.a6 = 1;
    }
    if (o->x28->x138 == 2 || o->x28->x138 == 3) {
        o->x54 = 0.0f;
        o->x90 = o->x90 + o->x94;
        if (o->x90 > o->x94) o->x90 = o->x94;
        o->fa4.a0 = 0;
    }
}
