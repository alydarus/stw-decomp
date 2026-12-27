/* 801d3ea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KILLZONE_remove_shooter */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0xc]; void *xc; char p10[0xf]; u8 b1f; } E;
typedef struct { char p[0x44]; u16 h44; char p46[KILLZONE_LINKS - 0x46]; E **a304; unsigned n308; } O;
extern void Ent_KILLZONE_release_link_target(O *, E *, u8);
void Ent_KILLZONE_remove_shooter(O *o, void *id) {
    unsigned i, j;
    for (i = 0; i < o->n308; i++) {
        if (o->a304[i]->xc == id) {
            Ent_KILLZONE_release_link_target(o, o->a304[i], 0);
            o->a304[i]->b1f = 0;
            o->n308--;
            for (j = i; j < o->n308; j++) o->a304[j] = o->a304[j + 1];
            break;
        }
    }
    o->h44 = 0;
}
