/* Ent_SHRINE_vm7 @ 802331e8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033bf90 names entity_classes_shrine.cpp. 80232d0c initializes
   +0x54 from the duration at +0x56. 802332a4 decrements this timer
   and collects when it reaches zero.
   802331fc passes the shrine in r3 to 80233568. */
#include "match/ctx.h"

typedef struct {
    char pad[0x54];
    u16 timer;
} Shrine;

extern void Entity_add_to_update_list(Shrine *);
extern void Ent_SHRINE_UpdateCollision(Shrine *);

void OnMasterEnable__10Ent_SHRINEFv(Shrine *shrine)
{
    Ent_SHRINE_UpdateCollision(shrine);
    if (shrine->timer)
        Entity_add_to_update_list(shrine);
}
