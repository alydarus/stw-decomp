/* 801fa804 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireEffects_spawn_at */
#include "match/ctx.h"
typedef struct { int type; int id; void *system; } Effect;
typedef struct { char p[0x2c]; int index; } Fire;
typedef struct { char p[4]; int capacity; int used; char pc[4]; Fire **item; } FireEffects;
extern void Fire_start_at(Fire *, const void *at, void *shape, int look, void *newest);
/* type, id and system as in FireballPool_StartAt 8019f998; 12 is "fire" (80193aec) */
Effect FireEffects_spawn_at(FireEffects *self, const void *at, void *shape, int look, void *newest) {
    Effect r;
    r.type = -1;
    r.id = 0;
    r.system = 0;
    if (self->used < self->capacity) {
        Fire_start_at(self->item[self->used], at, shape, look, newest);
        r.system = self;
        r.id = self->item[self->used]->index;
        r.type = 12;
        self->used++;
    }
    return r;
}
