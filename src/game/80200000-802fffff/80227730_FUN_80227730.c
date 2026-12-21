/* FUN_80227730 @ 80227730  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802276fc saves its first argument after the receiver at +28.
   This restores it to Entity +4, the trigger ID read by 800666e8 and
   passed to EntityManager_trigger (80066f40). */
#include "match/ctx.h"

struct Entity_80227730 {
    char base[4];
    u16 triggerId;
    char pad[0x28 - 6];
    int initialTriggerId;
};

void fn_80227730(struct Entity_80227730 *entity) {
    entity->triggerId = (u16)entity->initialTriggerId;
}
