/* Ent_TARGET_ACQUIRE_AREA_add_target @ 801d0594  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   targets: +0x5c, the reference-counted map 801e79a8 / 801e7a20 / 801e7b08 work on (keys +0, counts +8, count +0x10).
   The caller 801d0418 passes the Character in r4 and it reaches 801e79a8. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    Character **keys;
    u32 capacity;
    u32 *refs;
    u32 ref_capacity;
    u32 count;
} TargetMap;
typedef struct {
    char p0[0x5c];
    TargetMap targets;
} Ent_TARGET_ACQUIRE_AREA;

extern int RefMap_Add(TargetMap *map, Character *character);

void Ent_TARGET_ACQUIRE_AREA_add_target(Ent_TARGET_ACQUIRE_AREA *area, Character *character) {
    RefMap_Add(&area->targets, character);
}
