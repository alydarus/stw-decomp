/* fn @ 8004f7a8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Attack slot 2 reads the same six-row damage table as slot 4 at 80053b0c..80053b68. Both use a signed slot test before indexing. The SDK s32 parameter preserves that test in the inlined lookup.
   Xbox cdffd/ce00c selects the same row directly. GC 800468e8 narrows the damage word inside the callee.
   The object at victim+0x544 is the receiver in 80206810, which reads its +0x20 and updates its flags at +0x54. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Bits8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Bits8;
typedef struct HitTable {
    char p0[0x60];
    f32 dmg[6][3];
    char pa8[8];
    int level[6];
} HitTable;
typedef struct Attacker { char p0[0xbc]; HitTable *hits; } Attacker;
typedef struct Pad { char p0[0x7a]; Bits8 f7a; } Pad;
typedef struct Victim {
    char p0[0x23b];
    Bits8 f23b;
    char p23c[0x310 - 0x23c];
    Pad *pad;
    char p314[0x544 - 0x314];
    char *reaction;
} Victim;

int Character_ApplyDamage(Victim *v, int amount, Attacker *from, int flags);
int Character_SpawnGibs(Victim *v);
void fn_80206810(char *reaction);

static inline f32 damage_for_slot(const HitTable *h, s32 slot)
{
    u8 level;
    if (slot >= 6)
        slot = 0;
    level = h->level[slot];
    if (level >= 3)
        level = 0;
    return h->dmg[slot][level];
}

void fn_8004f7a8(Victim *v, Attacker *from)
{
    int amount = (int)(300.0f * damage_for_slot(from->hits, 2));
    u8 survived;
    survived = Character_ApplyDamage(v, amount, from, 0) == 0;
    if (survived && v->pad->f7a.b6) {
        Character_SpawnGibs(v);
        fn_80206810(v->reaction);
    }
    v->f23b.b2 = 0;
}
