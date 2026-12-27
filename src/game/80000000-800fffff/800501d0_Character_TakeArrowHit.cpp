/* Character_TakeArrowHit @ 800501d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0xd2060); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The DOL calls 8005847c, formerly defined as fn rather than the referenced fn_8005847c.
   AI-generated. Applies a hit of dmg from b to a: scales the damage (rounded with the shared rndi when a's +0xc4 is
   clear, by tuning +0x2d2c below 4000 when b's is), triples it for kind 0x1f, flinches a guarded/heavy hit, else
   takes the health from Character_ApplyDamage, plays the hurt/death sounds and the reaction kind.
   The fighter flags are the ones of 8004f044 (stunned/busy are its two state tests). The flinch block at +0x24c
   is passed to Activities_StartBlockImpactAt as an object (the Xbox ORs the three bits in one word and calls 0x8c960 with
   this = +0x230); its address comes from a &member accessor, as in 801a1e6c/8022aa94. killed is a bool (srwi
   without mask). .sdata2 values 0.5 and 0.0 checked in the DOL.
   GC 80021140/5c reads +0xc/+0x80 of flinch; 8009fb24..34 uses +0x34/+4 of hit. The contact passed in r5 at 8017c9e4 reaches 800ae800/808 as an x/z position. On the killed/kind 10 path, b must be valid at 800505f4. */
/* Field names: char_type (character_generated.h). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


struct PlayerProgress {
    char p0[0xd0];
    char bar[0x214];
};


struct Character;


/* functions of this file on the shared Character */
struct Fighter : Character {
    ActivitySlot *flinch_ctl() { return &activity; }
    u8 stunned() const {
        u8 r = 0;
        if (flags5d0.b3 || health.mode == 2 || health.mode == 3)
            r = 1;
        return r;
    }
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
extern char D_803af484[];
extern f32 sda_m7704;
extern Character *sda_m7708;

extern "C" void SoundEvents_PlayOnCharacter(char *, int, Character *);
extern "C" void Activities_StartBlockImpactAt(ActivitySlot *, const V3 *, int);
extern "C" void CountX34__7TacticsFP9Character(Health *, Character *);
extern "C" void Character_RumbleLong(Character *);
extern "C" int Character_ApplyDamage(Character *, int, Character *, int);
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int);
extern "C" void Speech_react_to_hit(Character *);
extern "C" void Speech_say_line5_if_near(Character *);
extern "C" void Speech_say_line6_if_near(Character *);
extern "C" u16 Impact_ToDeathImpact(u16);
extern "C" void Score_fatality(void *, int, int);
extern "C" void CombatManager_OnArrowHitBy(void *, Character *);
extern "C" void Character_StartImpactReaction(Character *, u16, Character *, V3 *, int);

static inline int scaled(int t)
{
    if (t >= 4000)
        return t;
    return (int)((f32)t * D_803c2e54.x2d2c + 0.5f);
}

static inline void start_flinch(ActivitySlot *f, const V3 *contact, int on)
{
    f->data.flags.half.f1 = on;
    f->data.flags.half.f4 = on;
    f->data.flags.half.f11 = on;
    Activities_StartBlockImpactAt(f, contact, 0);
}

extern "C" void Character_TakeArrowHit(Character *a, Character *b, const V3 *contact, u16 dmg, u8 heavy)
{
    u16 v;
    int t;
    if (!a->char_type)
        t = rndi(sda_m7704 * (f32)(int)(0.5f + (f32)(int)dmg * D_803c2e54.x2d28));
    else if (b && b->char_type == 0)
        t = scaled(dmg);
    else
        t = dmg;
    v = t;
    if (a->char_type != 0x1f) {
        if (((const Fighter *)a)->stunned() && ((const Fighter *)a)->busy())
            return;
    } else {
        v = v * 3;
        SoundEvents_PlayOnCharacter(D_803af484, 7, a);
        a->flags5d0.b3 = 0;
    }
    if ((heavy || a->flags5d0.b1) && !a->flags234.b0) {
        if (!((const Fighter *)a)->busy()) {
            start_flinch(((Fighter *)a)->flinch_ctl(), contact, 1);
            CountX34__7TacticsFP9Character(&a->health, b);
        } else if (a->char_type == 0) {
            Character_RumbleLong(a);
        }
        return;
    }
    int h = a->health.hp;
    if (!((const Fighter *)a)->stunned()) {
        h = Character_ApplyDamage(a, v, b, 0);
        if (h < 0)
            h = 0;
    }
    bool killed = h == 0;
    u16 kind = 2;
    SoundEvents_PlayOnCharacter(D_803af484, 10, a);
    if (!a->flags23a.b6) {
        if (!killed) {
            SoundSystem_PlayCharacterSound(a, 0xf, -1);
            if (b) {
                if (b == sda_m7708)
                    Speech_react_to_hit(a);
                else
                    Speech_say_line5_if_near(b);
            }
        } else {
            SoundSystem_PlayCharacterSound(a, 0x2b, -1);
            if (b) {
                Speech_say_line6_if_near(b);
                if (b->anim.clip_id == 0x66)
                    SoundSystem_PlayCharacterSound(a, 0x2f, -1);
                else
                    SoundSystem_PlayCharacterSound(a, 0x11, -1);
            } else {
                SoundSystem_PlayCharacterSound(a, 0x11, -1);
            }
        }
    }
    if (killed || !((const Fighter *)a)->busy()) {
        if (a->flags234.b0)
            kind = 4;
        if (killed) {
            kind = Impact_ToDeathImpact(kind);
            if (kind == 10 && b->char_type == 0)
                Score_fatality(b->progress->bar, a->health.stats->experience, a->health.stats->max_health);
        } else if (a->combat_mgr) {
            CombatManager_OnArrowHitBy(a->combat_mgr, b);
        }
    } else {
        kind = 9;
    }
    V3 push;
    push.x = 0.0f;
    push.y = 0.0f;
    push.z = 0.0f;
    if (kind != 9)
        Character_StartImpactReaction(a, kind, b, &push, 0x23);
}
