/* Character_TakeFireDamage @ 8004f044  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0xd1ba0); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   power, char_type: include/include/character_generated.h.
   AI-generated. Starts a reaction against target t unless the fighter is stunned, busy, scripted or its +0xc0
   handler refuses (PowerState_is_lightning_active). The delay is 20 * tuning (+0x2d28, scaled by sda_m7704 and rounded with the
   shared rndi) or 20 * tuning +0x2d2c when the target's +0xc4 is clear, else 20 frames.
   The .sdata2 values are literals: 20.0, 0.5, 0.0 and 5.0 checked in the DOL (r2-0x7934/-0x7978/-0x79b8/-0x7930);
   writing them as extern floats, as the earlier draft did, moves the 0.5 out of f3 (6 REG).
   Xbox d1c95..d1ca3 passes the fighter, duration, signed effect and target. GC 8005049c tests the health returned by 800468e0. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


/* functions of this file on the shared Character */
struct Fighter : Character {
    u8 busy() const {
        u8 r = 0;
        if (flags5d0.b3 || health.mode == 2 || health.mode == 4 || flags233.b0)
            r = 1;
        return r;
    }
};

struct Tuning {
    char p0[0x2d28];
    f32 x2d28, x2d2c;
};

extern Tuning D_803c2e54;
extern char D_803c8678[];
extern f32 sda_m7704;

extern "C" int PowerState_is_lightning_active(void *);
extern "C" int Character_ApplyDamage(Character *, int, Character *, int);
extern "C" void Character_StartImpactReaction(Character *, u16, Character *, V3 *, int);
extern "C" void Character_notify_ai_of_hit(Character *, Character *, int);
extern "C" void Light__5BurnsFP9CharactersfPv(void *, Character *, s16, f32, Character *);

extern "C" void Character_TakeFireDamage(Character *f, Character *t)
{
    u8 r;
    if (f->flags233.b1 || ((const Fighter *)f)->busy() || f->state30c.b2)
        return;
    if (f->power && (u8)PowerState_is_lightning_active(f->power))
        return;
    if (!f->flags239.b6 && !f->health.stats->flags78.b3) {
        int n;
        if (f->char_type == 0)
            n = rndi(sda_m7704 * (f32)(int)(20.0f * D_803c2e54.x2d28 + 0.5f));
        else if (t && t->char_type == 0)
            n = (int)(20.0f * D_803c2e54.x2d2c + 0.5f);
        else
            n = 20;
        f->last_attacker = t;
        if (t)
            f->last_attacker_uid = t->uid;
        Character_ApplyDamage(f, n, t, 0);
        r = 0;
        if (f->flags233.b1 && !f->flags233.b3)
            r = 1;
        if (r) {
            V3 z;
            z.x = 0.0f;
            z.y = 0.0f;
            z.z = 0.0f;
            if (!f->flags234.b0) {
                if (f->flags234.b1)
                    Character_StartImpactReaction(f, 10, 0, &z, 0x23);
                else
                    Character_StartImpactReaction(f, 8, 0, &z, 0x23);
            }
        }
        Character_notify_ai_of_hit(f, t, 0);
    }
    Light__5BurnsFP9CharactersfPv(D_803c8678, f, 10, 5.0f, t);
}
