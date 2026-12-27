/* Entry_copy_ctor @ 8000d764  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct H { int a[16]; };
struct S88 { struct H h; int b, c, d, e, f, g; };
struct S88 *__ct__5EntryFRC5Entry(struct S88 *d, struct S88 *s) { d->h = s->h; d->b = s->b; d->c = s->c; d->d = s->d; d->e = s->e; d->f = s->f; d->g = s->g; return d; }
