/* 80217414 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeams_Remove */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a; u8 b; char p2[2]; float f; char p8[0x5c - 8]; } S;
typedef struct { u8 a; char p1[0x5b]; } S2;
typedef struct { char p[8]; } H;
typedef struct { char p[8]; float x8; float xc; char p10[4]; int x14; float x18; u8 x1c; char p1d[0x34 - 0x1d]; int x34; char p38[4]; int x3c; char p40[0x14c - 0x40]; u8 x14c; char p14d[0x1a8 - 0x14d]; u8 x1a8; char p1a9[0x1b0 - 0x1a9]; H x1b0[4]; char p1d0[0x224 - 0x1d0]; S s[10]; S2 t[10]; } E;
typedef struct { char p[0x14]; int x14; char *x18; E **x1c; } O;
extern void MedusaBeamLight_Clear(H *);
static inline void clr(E *e) { int k; for (k = 0; k < 10; k++) ((S2 *)((char *)e->t + k * sizeof(S2)))->a = 0; }
static inline void rem(O *o, E *e) {
    int i;
    for (i = 0; i < o->x14; i++) {
        if (o->x1c[i] == e) {
            o->x14--;
            if (i != o->x14) {
                E *t = o->x1c[o->x14];
                o->x1c[o->x14] = o->x1c[i];
                o->x1c[i] = t;
            }
            break;
        }
    }
}
void MedusaBeams_Remove(O *o, int idx) {
    int i;
    E *e;
    int k;
    float z;
    e = (E *)(o->x18 + idx * 0x900);
    z = 0.0f;
    e->x18 = z;
    e->x1c = 0;
    e->xc = z;
    e->x8 = z;
    e->x14 = 0;
    for (k = 0; k < 10; k++) {
        S *p = (S *)((char *)e->s + k * sizeof(S));
        p->a = 0;
        p->b = 0;
        p->f = z;
    }
    for (i = 0; i < 4; i++) MedusaBeamLight_Clear((H *)((char *)e->x1b0 + i * sizeof(H)));
    clr(e);
    e->x14c = 0;
    e->x1a8 = 0;
    e->x3c = 0;
    e->x34 = 0;
    {
    int j;
    for (j = 0; j < o->x14; j++) {
        if (o->x1c[j] == e) {
            o->x14--;
            if (j != o->x14) {
                E *t = o->x1c[o->x14];
                o->x1c[o->x14] = o->x1c[j];
                o->x1c[j] = t;
            }
            break;
        }
    }
    }
}
