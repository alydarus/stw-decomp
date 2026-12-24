/* Character_TurnToStone @ 8004fe54  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Knock-down hit on a Character. Xbox partner 0xcd0c0 (thiscall, ret 8) has the same flow: skip flagged or dead
   victims, play effect 0x43 at the position, forward to the current order for types 0x3f/0x48 (`call [edx+0x130]`,
   GC +0x138, arguments attacker, 0, 7, 0), ignore types 1, 0x44, 0x45, 0x43, 0x27, 0x26, 0x1f, then restart the
   activity with bits 0x812 through 0x8b1d0 (GC Activities_StartTurnToStone).
   Evidence and grey-area calls:
   - Damage from the player's progress record (sda_m7708 = r13-0x7708, Character+0xbc): slot 0 x 250, or x 300 + 1
     for a heavy hit, which also fixes the time at 2 instead of 10 + Rng_float(generator 0x80479650 = r13-0x6630).
     Constants checked in .sdata2: 8047a9d8 = 250, 8047a998 = 10, 8047a9bc = 2, 8047a9b4 = 300, 8047a94c = 1.
   - Character+0x53c is the current order (Class_v803145bc, include/entity_iface_803145bc.h, as in PR #69); the
     dispatch at 8004fec0..d0 loads the vptr into r12.
   - The dead bit is re-read for the second test (8004fe7c) as with the is_dead() accessor of 80035d04.
   - Activities_StartTurnToStone argument order (activity, attacker, time, amount, down, flag) is the push order at Xbox 0xcd21d..37;
     the flag is the +0x233 low bit, read before the activity bits are set on both builds (GC 8005002c, Xbox 0xcd207).
   - The second "down" condition is a helper on Xbox (0x27860: +0x62c set and +0x634 bit clear = GC +0x564/+0x56c);
     on GC the test is inline in the condition (80050010..24). */
/* Review: compiled references at 80206100 and 800214dc export fn_80206100 and Activities_StartTurnToStone. */
#include "include/character_hit_800468e0.h"

extern Ch *sda_m7708;
struct Rnd { u32 seed; };
extern Rnd D_80479650;
extern "C" {
void SoundSystem_PlayAt(int id, V3 *at, int c);
f32 Rng_float(Rnd *rng);
void Activities_StartTurnToStone(HitActivity *a, Ch *from, int amount, u8 down, u8 flag, f32 time);
}

extern "C" void Character_TurnToStone(Ch *c, Ch *from, u8 heavy) {
    int amount;
    f32 time;
    u8 down;
    if (c->f233.f80 || c->is_dead())
        return;
    SoundSystem_PlayAt(0x43, &c->pos, 0);
    if (c->char_type == 0x3f || c->char_type == 0x48) {
        c->order_cur->OnDamage(from, 0, 7, 0);
        return;
    }
    if (c->char_type == 1 || c->char_type == 0x44 || c->char_type == 0x45 || c->char_type == 0x43 ||
        c->char_type == 0x27 || c->char_type == 0x26 || c->char_type == 0x1f)
        return;
    amount = (int)(250.0f * sda_m7708->progress->hit_damage(0));
    time = 10.0f + Rng_float(&D_80479650);
    if (heavy) {
        time = 2.0f;
        amount = (int)(300.0f * sda_m7708->progress->hit_damage(0) + 1.0f);
    } else {
        switch (c->char_type) {
        case 0x38:
            amount >>= 1;
            break;
        case 0x11:
            if (c->activity.x8 == 0xaa)
                return;
            break;
        }
    }
    down = 0;
    if (c->f234.f80 || (c->ladder != 0 && !c->f56c.f20))
        down = 1;
    bool flag = c->f233.f01;
    HitActivity *act = &c->activity;
    act->set_0812();
    Activities_StartTurnToStone(act, from, amount, down, flag, time);
}

