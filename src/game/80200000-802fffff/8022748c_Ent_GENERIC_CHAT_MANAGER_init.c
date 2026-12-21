/* Ent_GENERIC_CHAT_MANAGER_init @ 8022748c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026c364 passes the threshold, two booleans and an entity ID to 8022748c.
   In 802274c4, +20 and +24 bracket a crossing of Character::health.hp
   (character_generated.h +310, health_generated.h +a). +28 selects the direction,
   +2c feeds 8006a218 and +30 controls removal from the active list via 800668a0. */
#include "match/ctx.h"

struct Entity_80339F80 {
    char vtable[4];
    u16 triggerId;
    char base[0x20 - 6];
    int threshold;
    int previousHp;
    u8 below;
    int entityId;
    u8 removeOnTrigger;
};

void fn_8022748c(struct Entity_80339F80 *entity, int threshold, u8 below,
                 int entityId, u8 removeOnTrigger) {
    entity->threshold = threshold;
    entity->previousHp = threshold;
    entity->below = below;
    entity->entityId = entityId;
    entity->removeOnTrigger = removeOnTrigger;
}
