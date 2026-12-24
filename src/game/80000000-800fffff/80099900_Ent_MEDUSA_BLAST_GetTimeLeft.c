/* Ent_MEDUSA_BLAST_GetTimeLeft @ 80099900  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class of the entity type 51 (loader 8026b5ec), vtable 0x8031B72C. Returns the time left until the blast of an active one, -1 otherwise
   (caller 801e148c). active: 80066840 sets it when the entity enters the update list; blast_time: set by 80099928, 0.5
   after it 80099ad0 lets the blast grow. D_80360434: the game clock, its first float is the current time. */
#include "match/ctx.h"
typedef struct Ent_MEDUSA_BLAST {
    char p0[0x1c];
    u8 active;
    char p1d[0x1b];
    f32 blast_time;
} Ent_MEDUSA_BLAST;
extern f32 D_80360434[];
f32 Ent_MEDUSA_BLAST_GetTimeLeft(Ent_MEDUSA_BLAST *e) {
    if (e->active) return e->blast_time - D_80360434[0];
    return -1.0f;
}
