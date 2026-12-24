/* Character_TakeFireDamage @ 8004f044  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0xd1ba0); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   power, char_type: include/include/character_generated.h.
   AI-generated. Starts a reaction against target t unless the fighter is stunned, busy, scripted or its +0xc0
   handler refuses (fn_801ee234). The delay is 20 * tuning (+0x2d28, scaled by sda_m7704 and rounded with the
   shared rndi) or 20 * tuning +0x2d2c when the target's +0xc4 is clear, else 20 frames.
   The .sdata2 values are literals: 20.0, 0.5, 0.0 and 5.0 checked in the DOL (r2-0x7934/-0x7978/-0x79b8/-0x7930);
   writing them as extern floats, as the earlier draft did, moves the 0.5 out of f3 (6 REG).
   Xbox d1c95..d1ca3 passes the fighter, duration, signed effect and target. GC 8005049c tests the health returned by 800468e0. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V3 {
    f32 x, y, z;
};

struct Target {
    char p0[6];
    u16 id;
    char p8[0xc4 - 8];
    int char_type;
};

struct Rig {
    char p0[0x78];
    u8 b0 : 1, b1 : 1, b2 : 1, locked : 1, rest : 4;
};

struct Fighter {
    char p0[0xc0];
    void *power;
    int char_type;
    char pc8[0x233 - 0xc8];
    u8 dead : 1, stunned : 1, b233_2 : 1, held : 1, b233_4 : 4;
    u8 quiet : 1, alt : 1, b234_2 : 6;
    char p235[0x239 - 0x235];
    u8 b239_0 : 1, b239_1 : 1, b239_2 : 1, b239_3 : 1, b239_4 : 1, b239_5 : 1, frozen : 1, b239_7 : 1;
    char p23a[0x30c - 0x23a];
    u8 b30c_0 : 1, b30c_1 : 1, scripted : 1, b30c_3 : 5;
    char p30d[0x310 - 0x30d];
    Rig *rig;
    char p314[0x34c - 0x314];
    int mode;
    char p350[0x5d0 - 0x350];
    u8 b5d0_0 : 1, b5d0_1 : 1, b5d0_2 : 1, falling : 1, b5d0_4 : 4;
    char p5d1[0x5e4 - 0x5d1];
    Target *target;
    int target_id;

    u8 busy() const {
        u8 r = 0;
        if (falling || mode == 2 || mode == 4 || dead)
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

extern "C" int Rage_is_active(void *);
extern "C" int Character_ApplyDamage(Fighter *, int, Target *, int);
extern "C" void Character_StartImpactReaction(Fighter *, u16, Fighter *, V3 *, int);
extern "C" void Character_notify_ai_of_hit(Fighter *, Target *, int);
extern "C" void Light__5BurnsFP9Charactersfi(void *, Fighter *, s16, f32, Target *);

extern "C" void Character_TakeFireDamage(Fighter *f, Target *t)
{
    u8 r;
    if (f->stunned || f->busy() || f->scripted)
        return;
    if (f->power && (u8)Rage_is_active(f->power))
        return;
    if (!f->frozen && !f->rig->locked) {
        int n;
        if (f->char_type == 0)
            n = rndi(sda_m7704 * (f32)(int)(20.0f * D_803c2e54.x2d28 + 0.5f));
        else if (t && t->char_type == 0)
            n = (int)(20.0f * D_803c2e54.x2d2c + 0.5f);
        else
            n = 20;
        f->target = t;
        if (t)
            f->target_id = t->id;
        Character_ApplyDamage(f, n, t, 0);
        r = 0;
        if (f->stunned && !f->held)
            r = 1;
        if (r) {
            V3 z;
            z.x = 0.0f;
            z.y = 0.0f;
            z.z = 0.0f;
            if (!f->quiet) {
                if (f->alt)
                    Character_StartImpactReaction(f, 10, 0, &z, 0x23);
                else
                    Character_StartImpactReaction(f, 8, 0, &z, 0x23);
            }
        }
        Character_notify_ai_of_hit(f, t, 0);
    }
    Light__5BurnsFP9Charactersfi(D_803c8678, f, 10, 5.0f, t);
}
