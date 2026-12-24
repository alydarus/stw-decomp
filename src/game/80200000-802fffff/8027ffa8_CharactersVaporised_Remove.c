/* 8027ffa8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharactersVaporised_Remove */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x204]; int x204; char p208[0x218 - 0x208]; int handles[32];    /* released while valid: 80194268 tests, 80193e28 releases */ char rest[0x2a0 - 0x298]; } E;
typedef struct { int x0; int x4; E *x8; E **xc; } O;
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
    e->x204 = 3;
}
void CharactersVaporised_Remove(O *o, int *h) {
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
