/* ProjectileEmitter_Allocate @ 801b8050  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801b98b0 builds the free list at emitter+0x14 and clears the list and used count.
 * 801b2d58 unlinks the same next/back links. 801bb320 identifies Projectile.state at +0x68. */
#include "match/ctx.h"

typedef struct Projectile {
    char p0[0x30];
    struct Projectile *next;
    struct Projectile *previous;
    char p38[0x68 - 0x38];
    int state;
} Projectile;

typedef struct Emitter {
    char p0[0x10];
    Projectile *items;
    Projectile *free;
    Projectile *list;
    u32 used;
    u32 size;
} Emitter;

Projectile *ProjectileEmitter_Allocate(Emitter *emitter)
{
    Projectile *first;
    Projectile *shot;

    if (emitter->used >= emitter->size)
        return NULL;

    shot = emitter->free;
    shot->state = 0;
    emitter->free = emitter->free->next;
    shot->next = emitter->list;
    first = emitter->list;
    if (first)
        first->previous = shot;
    emitter->list = shot;
    shot->previous = NULL;
    emitter->used++;
    return shot;
}
