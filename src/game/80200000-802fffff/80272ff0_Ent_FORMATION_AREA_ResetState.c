/* Ent_FORMATION_AREA_ResetState @ 80272ff0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x94 of the class table 8033e5e0 (Ent_FORMATION_AREA). */
#include "match/ctx.h"
typedef struct { u32 *d; u32 cap; u32 n; char p[8]; u8 f; } Slots;    /* as in 80272e48, which clears it with the same loop */
typedef struct { char p0[0x20]; Slots slots; } Ent_FORMATION_AREA;
static inline void clear(Slots *v) {
    u32 i;
    v->f = 1;
    v->n = 0;
    for (i = 0; i < v->cap; i++) v->d[i] = 0;
}
void Ent_FORMATION_AREA_ResetState(Ent_FORMATION_AREA *self) { clear(&self->slots); }
