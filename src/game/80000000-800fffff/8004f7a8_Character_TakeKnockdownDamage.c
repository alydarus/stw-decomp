/* Character_TakeKnockdownDamage @ 8004f7a8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Attack slot 2 reads the same six-row damage table as slot 4 at 80053b0c..80053b68. Both use a signed slot test before indexing. The SDK s32 parameter preserves that test in the inlined lookup.
   Xbox cdffd/ce00c selects the same row directly. GC 800468e8 narrows the damage word inside the callee.
   The object at victim+0x544 is the receiver in 80206810, which reads its +0x20 and updates its flags at +0x54. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct PlayerProgress {
    char p0[0x60];
    f32 dmg[6][3];
    char pa8[8];
    int level[6];
} PlayerProgress;

int Character_ApplyDamage(Character *v, int amount, Character *from, int flags);
int Character_SpawnGibs(Character *v);
void Order_Death_RequestGibs(char *reaction);

static inline f32 damage_for_slot(const PlayerProgress *h, s32 slot)
{
    u8 level;
    if (slot >= 6)
        slot = 0;
    level = h->level[slot];
    if (level >= 3)
        level = 0;
    return h->dmg[slot][level];
}

void Character_TakeKnockdownDamage(Character *v, Character *from)
{
    int amount = (int)(300.0f * damage_for_slot(from->progress, 2));
    u8 survived;
    survived = Character_ApplyDamage(v, amount, from, 0) == 0;
    if (survived && v->health.stats->flags7a.b6) {
        Character_SpawnGibs(v);
        Order_Death_RequestGibs(((char *)v->order_next));
    }
    v->flags23b.b2 = 0;
}
