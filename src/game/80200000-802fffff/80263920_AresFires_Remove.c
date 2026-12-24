/* 80263920 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFires_Remove */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x218]; int handles[32];    /* released while valid: 80194268 tests, 80193e28 releases */ char rest[0xbae0 - 0x298]; } E;
typedef struct { int x0; int x4; E *x8; E **xc; } O;
extern void *sda_m6a54;
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
static inline void rel(O *o, int idx, int z) {
    E *e;
    int i = z;
    e = &o->x8[idx];
    for (; i < 32; i++) {
        if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, ((int *)e->handles)[i])) break;
        SpriteEffectsManager_RemoveEffect(sda_m6a54, &((int *)e->handles)[i]);
    }
}
void AresFires_Remove(O *o, int idx, u8 flag) {
    int i;
    if (flag) {
        rel(o, idx, 0);
    }
    for (i = 0; i < o->x4; i++) {
        if (o->xc[i] == &o->x8[idx]) {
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
