/* 8017733c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017733c */
#include "match/ctx.h"
typedef unsigned char u8;
extern char sda13_m6630;
extern char D_8035b330[];
extern u8 FUN_800669d8(void);
extern int Rng_int(void *, int);
extern void EntityManager_trigger(void *, int, void *);
typedef struct { char p[0x14]; unsigned x14; int *x18; char q[0x20 - 0x1c]; int x20; unsigned x24; } O;
void fn_8017733c(O *o, void *a) {
    if (FUN_800669d8()) {
        int v = 0;
        unsigned idx;
        switch (o->x20) {
        case 0:
            idx = o->x24;
            v = o->x18[idx];
            o->x24 = (idx + 1) % o->x14;
            break;
        case 1:
            v = o->x18[Rng_int(&sda13_m6630, o->x14 - 1)];
            break;
        }
        EntityManager_trigger(D_8035b330, v, a);
    }
}
