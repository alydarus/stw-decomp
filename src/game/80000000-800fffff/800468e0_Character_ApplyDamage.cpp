/* Character_ApplyDamage @ 800468e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Applies damage to a Character's Health. Xbox partner 0xaa530 (thiscall, ret 0xc) has the same flow: hit reaction
   below 100 hp (Speech_say_line9_if_near), stat counter of the attacker or of the player character, then on the killing blow
   kill(by), leave the current order (Xbox +0x12c = GC +0x134) and switch to the pending one through the order switch
   0xa5410, which GC inlines (set_order); a non-fatal hit at 0 hp only marks the victim dead.
   Evidence and grey-area calls:
   - Ch is the class name the catalogue gives the killer method (kill__2ChFP2Ch at 8004669c); layout as Character
     (character_generated.h): progress +0xbc with counters at +0x108, char_type +0xc4, Health +0x310 (hp +0x31a),
     order_cur +0x53c, order_next +0x544, hurt_timer +0x580.
   - set_order follows Xbox 0xa5410 (ret 8: order and notify flag, passed 1 here): orders of type 8/0x14 always
     switch; +0x128(this, next), owner at +0x20, flag bit at +0x1c, +0x12c on the previous order, +0x124(previous).
     The interface is Class_v803145bc (include/entity_iface_803145bc.h; +0x128 typed from this call site).
   - is_dying() is the inline bool at 800469d0..e8 (li 0 first, `return a && b`); the order test re-reads +0x233
     (800469c4) through the accessors, while the 0-hp branch reuses the loaded byte for its store (80046a98..ac).
   - The damage word is narrowed only for Health_ApplyDamage (extsh at 800468e8) and the result once (80046908), so
     the parameter and the locals are int; the fourth argument reaches Health_ApplyDamage (clrlwi at 800a2070)
     without conversion, so it is bool here too. */
#include "include/character_hit_800468e0.h"

extern Ch *sda_m7708;
extern "C" {
s16 Health_ApplyDamage(Health *self, s16 damage, Ch *by, bool force);
void Speech_say_line9_if_near(Ch *c);
void Kill__9CharacterFP9Character(Ch *c, Ch *killer);
void ScoreCounters_AddEvent(StatCounters *o, u32 e);
}

extern "C" int Character_ApplyDamage(Ch *c, int amount, Ch *from, bool force) {
    int before = c->health.hp;
    int hp = Health_ApplyDamage(&c->health, amount, from, force);
    if (hp <= 100 && hp != 0 && from)
        Speech_say_line9_if_near(c);
    if (from && from == sda_m7708)
        ScoreCounters_AddEvent(&sda_m7708->progress->counters, 0);
    else if (c->char_type == 0)
        ScoreCounters_AddEvent(&c->progress->counters, 4);
    if (before > 0 && hp == 0) {
        Kill__9CharacterFP9Character(c, from);
        if (c->order_cur != c->order_next) {
            if (c->order_cur)
                c->order_cur->OnOwnerKilled();
            c->set_order(c->order_next, 1);
        }
    } else if (before == 0 && !c->f233.f40) {
        c->f233.f40 = 1;
        c->hurt_timer = 0;
    }
    return hp;
}
