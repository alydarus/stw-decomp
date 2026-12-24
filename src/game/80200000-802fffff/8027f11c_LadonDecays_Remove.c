/* 8027f11c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecays_Remove */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x1114]; char handles[0x80];    /* 32 handles, released while valid: 80194268 tests, 80193e28 releases; an int array costs a word */ char q[0x11a0 - 0x1194]; } E;
typedef struct { char p[4]; int x4; E *x8; E **xc; } O;
extern void *sda_m6a54;
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
static inline void rel(O *o, int idx, int z) {
    int *p;
    E *e;
    int i = z;
    e = &o->x8[idx];
    for (; i < 32; i++) {
        p = &((int *)e->handles)[i];
        if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *p)) break;
        SpriteEffectsManager_RemoveEffect(sda_m6a54, p);
    }
}
void LadonDecays_Remove(O *o, int *h) {
    int i;
    if (*h != -1) {
        rel(o, *h, 0);
        for (i = 0; i < o->x4; i++) {
            if (o->xc[i] == &o->x8[*h]) {
                o->x4--;
                if (i != o->x4) {
                    E *t = o->xc[o->x4];
                    o->xc[o->x4] = o->xc[i];
                    o->xc[i] = t;
                }
                break;
            }
        }
    }
    *h = -1;
}
