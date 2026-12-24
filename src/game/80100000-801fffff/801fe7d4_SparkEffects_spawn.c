/* 801fe7d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SparkEffects_spawn */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { int type; int id; void *system; } Effect;
typedef struct { char p[0x14]; int index; } Spark;
typedef struct { char p[4]; u16 capacity; u16 used; char pc[4]; Spark **item; } SparkEffects;
typedef struct Desc Desc;
extern const Desc *D_803375ec[];
extern void Spark_start(Spark *, const void *pos, const Desc *desc, const void *dir);
/* type, id and system as in FireballPool_StartAt 8019f998; 8 is "sparks" (80193aec) */
Effect SparkEffects_spawn(SparkEffects *self, const void *pos, int kind, const void *dir) {
    Effect r;
    r.type = -1;
    r.id = 0;
    r.system = 0;
    if (self->used < self->capacity) {
        Spark_start(self->item[self->used], pos, D_803375ec[kind], dir);
        r.system = self;
        r.id = self->item[self->used]->index;
        r.type = 8;
        self->used++;
    }
    return r;
}
