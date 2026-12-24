/* 801d68f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_LADDER_check_pairs */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *x0; void *x4; struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } f8; char p9[3]; } R;
typedef struct { char p[0xa4]; R *tab; char pa8[4]; unsigned n; } O;
extern void Ent_LADDER_resolve_pair(O *, void *, void *);
void Ent_LADDER_check_pairs(O *o) {
    unsigned i, j;
    if (o->n <= 1) return;
    for (i = 0; i < o->n - 1; i++) {
        void *a;
        u8 ok;
        if (!o->tab[i].f8.b) {
            ok = 0;
        } else {
            a = o->tab[i].x0;
            ok = 1;
        }
        if (ok) {
            for (j = i + 1; j < o->n; j++) {
                void *b;
                u8 ok2;
                if (!o->tab[j].f8.b) {
                    ok2 = 0;
                } else {
                    b = o->tab[j].x0;
                    ok2 = 1;
                }
                if (ok2) Ent_LADDER_resolve_pair(o, a, b);
            }
        }
    }
}
