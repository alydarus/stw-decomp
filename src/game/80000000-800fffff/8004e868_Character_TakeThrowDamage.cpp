/* Character_TakeThrowDamage @ 8004e868  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match)
 * Flag byte +0x233 is character_generated.h flags233 (0x40 = DEAD). Returns when dead or blocked (+0x5d0 0x10,
 * state +0x34c 2 or 4, or flags233 0x80); damage is +0x31a, 0x1e for char type 0 (after 800404ac) or 0x14 for 0x37;
 * calls 800468e0 unless +0x5d0 0x10 or state 2/3, then 80050680 with (DEAD and not 0x10) and 30.0f.
 * Grey-area call: the DEAD test goes through a const predicate. Evidence: GC 0x8004e8b0 reloads +0x233 for the 0x80
 * test after the DEAD test's load at 0x8004e880, with only loads in between; a plain bit read reuses the byte.
 * Prototypes: the second argument is passed on as the source character of 800468e0 (Ch *src in signatures_800.csv),
 * so it is a pointer here; 800468e0 gets the damage as s16 (no extsh: the local is s16, loaded with lha). */
/* Field names: character_generated.h. */
/* 80050c88 reads the word at source character +0x5f4. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/shared/character.h"


extern "C" {
void Character_RumbleShort(Character *o); /* GC 0x8004e8d8 moves o into r3 just before the call (catalogue: void) */
int Character_ApplyDamage(Character *o, s16 dmg, Character *src, int f);
void Character_SpawnHitEffects(Character *o, Character *src, bool flag, f32 t);
}

static inline bool IsDead(const Character *o)
{
    return o->flags233.b1;
}

static inline bool dead_without_10(const Character *o)
{
    return IsDead(o) && !o->flags233.b3;
}

static inline u8 blocked(Character *o)
{
    u8 r = 0;
    if (o->flags5d0.b3 || o->health.mode == 2 || o->health.mode == 4 || o->flags233.b0) {
        r = 1;
    }
    return r;
}

static inline u8 no_hit(Character *o)
{
    u8 r = 0;
    if (o->flags5d0.b3 || o->health.mode == 2 || o->health.mode == 3) {
        r = 1;
    }
    return r;
}

extern "C" void Character_TakeThrowDamage(Character *o, Character *src)
{
    if (IsDead(o)) {
        return;
    }
    if (blocked(o)) {
        return;
    }
    s16 dmg = o->health.hp;
    if (o->char_type == 0) {
        Character_RumbleShort(o);
        dmg = 0x1e;
    } else if (o->char_type == 0x37) {
        dmg = 0x14;
    }
    if (!no_hit(o)) {
        Character_ApplyDamage(o, dmg, src, 0);
    }
    Character_SpawnHitEffects(o, src, dead_without_10(o), 30.0f);
}
