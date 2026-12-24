/* 8019f998 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballPool_StartAt; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* capacity and used: the debug overlay 8019ad50 prints them for the fireball pool (+0x1f7c of the effect table) as
   "Fireballs : %d of %d". type, id and system are the names of the table entry in 80194014; 0xe is the type that
   80193aec names "fireball". index is the element's place in the array, set by 8019fa44. */
#include "match/ctx.h"
typedef struct { int type; int id; void *system; } Effect;
typedef struct { char p[0xc]; int index; } Fireball;
typedef struct { char p[4]; unsigned capacity; unsigned used; char pc[4]; Fireball **item; } FireballPool;
extern void FireballEffect_StartAt(Fireball *, const void *owner, int kind);
void FireballPool_StartAt(Effect *out, FireballPool *q, const void *owner, int kind) {
    Effect r;
    r.type = -1;
    r.id = 0;
    r.system = 0;
    if (q->used < q->capacity) {
        FireballEffect_StartAt(q->item[q->used], owner, kind);
        r.system = q;
        r.id = q->item[q->used]->index;
        r.type = 0xe;
        q->used++;
    }
    *out = r;
}
