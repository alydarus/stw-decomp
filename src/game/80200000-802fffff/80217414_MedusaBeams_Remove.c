/* 80217414 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeams_Remove */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a; u8 b; char p2[2]; float f; char p8[0x5c - 8]; } S;
typedef struct { u8 a; char p1[0x5b]; } S2;
typedef struct { char p[8]; } H;
typedef struct { char p[8]; float x8; float xc; char p10[4]; int state; float time; u8 split; char p1d[0x34 - 0x1d]; int next_glow; char p38[4]; int glows; char p40[0x14c - 0x40]; u8 blast_ring_on; char p14d[0x1a8 - 0x14d]; u8 beam_ring_on; char p1a9[0x1b0 - 0x1a9]; H lights[4]; char p1d0[0x224 - 0x1d0]; S s[10]; S2 t[10]; } E;
typedef struct { char p[0x14]; int used; char *beams; E **item; } O;
extern void MedusaBeamLight_Clear(H *);
static inline void clr(E *e) { int k; for (k = 0; k < 10; k++) ((S2 *)((char *)e->t + k * sizeof(S2)))->a = 0; }
static inline void rem(O *o, E *e) {
    int i;
    for (i = 0; i < o->used; i++) {
        if (o->item[i] == e) {
            o->used--;
            if (i != o->used) {
                E *t = o->item[o->used];
                o->item[o->used] = o->item[i];
                o->item[i] = t;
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
    e = (E *)(o->beams + idx * 0x900);
    z = 0.0f;
    e->time = z;
    e->split = 0;
    e->xc = z;
    e->x8 = z;
    e->state = 0;
    for (k = 0; k < 10; k++) {
        S *p = (S *)((char *)e->s + k * sizeof(S));
        p->a = 0;
        p->b = 0;
        p->f = z;
    }
    for (i = 0; i < 4; i++) MedusaBeamLight_Clear((H *)((char *)e->lights + i * sizeof(H)));
    clr(e);
    e->blast_ring_on = 0;
    e->beam_ring_on = 0;
    e->glows = 0;
    e->next_glow = 0;
    {
    int j;
    for (j = 0; j < o->used; j++) {
        if (o->item[j] == e) {
            o->used--;
            if (j != o->used) {
                E *t = o->item[o->used];
                o->item[o->used] = o->item[j];
                o->item[j] = t;
            }
            break;
        }
    }
    }
}
