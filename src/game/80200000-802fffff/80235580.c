/* 80235580 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80235580 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { int a; void *x4; int c, d; } E;
typedef struct { char p[0x2c]; E *x2c; char p30[4]; int *x34; unsigned x38; u16 *x3c; unsigned x40; } O;
extern void *sda_m6a54;
extern char D_8035a138[];
extern void fn_80193e28(void *, int *);
extern void Lighting_turn_off_light(void *, int);
extern void fn_8018109c(E *);
static inline void body(O *o, unsigned z) {
    unsigned i, j;
    for (; z < o->x38; z++) {
        if (o->x34[z] != -1) fn_80193e28(sda_m6a54, &o->x34[z]);
    }
    for (i = 0; i < o->x40; i++) Lighting_turn_off_light(D_8035a138, o->x3c[i]);
    for (j = 0; j < o->x38; j++) {
        if (o->x2c[j].x4) fn_8018109c(&o->x2c[j]);
    }
}
void fn_80235580(O *o) {
    body(o, 0);
}
