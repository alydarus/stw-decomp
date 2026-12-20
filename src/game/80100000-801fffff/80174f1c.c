/* 80174f1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80174f1c */
#include "match/ctx.h"
typedef unsigned char u8;
extern char D_8035b330[];
typedef struct { char p[0x20]; unsigned *x20; unsigned x24; char q[8]; unsigned *x30; char r[4]; u8 *x38; char s[4]; unsigned x40; char t[4]; int x48; } O;
extern void fn_80066f40(void *, unsigned, int);
void fn_80174f1c(O *o) {
    unsigned i;
    for (i = 0; i < o->x24; i++) {
        if (o->x38[i] == 0 && o->x30[i] <= o->x40) {
            if (o->x20[i] != 0) fn_80066f40(D_8035b330, o->x20[i], o->x48);
            o->x38[i] = 1;
        }
    }
    o->x40++;
}
