/* Character_TakeArrowHit @ 800501d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0xd2060); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The DOL calls 8005847c, formerly defined as fn rather than the referenced fn_8005847c.
   AI-generated. Applies a hit of dmg from b to a: scales the damage (rounded with the shared rndi when a's +0xc4 is
   clear, by tuning +0x2d2c below 4000 when b's is), triples it for kind 0x1f, flinches a guarded/heavy hit, else
   takes the health from Character_ApplyDamage, plays the hurt/death sounds and the reaction kind.
   The fighter flags are the ones of 8004f044 (stunned/busy are its two state tests). The flinch block at +0x24c
   is passed to fn_80021120 as an object (the Xbox ORs the three bits in one word and calls 0x8c960 with
   this = +0x230); its address comes from a &member accessor, as in 801a1e6c/8022aa94. killed is a bool (srwi
   without mask). .sdata2 values 0.5 and 0.0 checked in the DOL.
   GC 80021140/5c reads +0xc/+0x80 of flinch; 8009fb24..34 uses +0x34/+4 of hit. The contact passed in r5 at 8017c9e4 reaches 800ae800/808 as an x/z position. On the killed/kind 10 path, b must be valid at 800505f4. */
/* Field names: char_type (character_generated.h). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V3 {
    f32 x, y, z;
};

struct Body {
    char p0[0x52];
    short bone;
    char p54[0x76 - 0x54];
    u8 part;
};

struct Hud {
    char p0[0xd0];
    char bar[0x214];
};

struct Flinch {
    u8 f0 : 1, on : 1, f2 : 2, shake : 1, f5 : 3;
    u8 g0 : 3, flash : 1, g4 : 4;
    char p2[0x84 - 2];
};

struct Fighter;

struct HitState {
    Body *body;
    Fighter *owner;
    char p8[2];
    short health;
    char pc[0x34 - 0xc];
    u8 counter;
};

struct Fighter {
    char p0[0xbc];
    Hud *hud;
    char pc0[0xc4 - 0xc0];
    int char_type;
    char pc8[0x1ac - 0xc8];
    int anim_id;
    char p1b0[0x233 - 0x1b0];
    u8 dead : 1, b233 : 7;
    u8 blocking : 1, b234 : 7;
    char p235[0x23a - 0x235];
    u8 b23a : 6, mute : 1, b23a_7 : 1;
    char p23b[0x24c - 0x23b];
    Flinch flinch;
    char p2d0[0x310 - 0x2d0];
    HitState hit;
    char p348[0x34c - 0x348];
    int mode;
    char p350[0x548 - 0x350];
    void *ai;
    char p54c[0x5d0 - 0x54c];
    u8 b5d0_0 : 1, guard : 1, b5d0_2 : 1, falling : 1, b5d0_4 : 4;

    Flinch *flinch_ctl() { return &flinch; }
    u8 stunned() const {
        u8 r = 0;
        if (falling || mode == 2 || mode == 3)
            r = 1;
        return r;
    }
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
extern char D_803af484[];
extern f32 sda_m7704;
extern Fighter *sda_m7708;

extern "C" void fn_80204340(char *, int, Fighter *);
extern "C" void fn_80021120(Flinch *, const V3 *, int);
extern "C" void CountX34__7TacticsFP9Character(HitState *, Fighter *);
extern "C" void Character_RumbleLong(Fighter *);
extern "C" int Character_ApplyDamage(Fighter *, int, Fighter *, int);
extern "C" void fn_8015e46c(Fighter *, int, int);
extern "C" void Speech_react_to_hit(Fighter *);
extern "C" void Speech_say_line5_if_near(Fighter *);
extern "C" void Speech_say_line6_if_near(Fighter *);
extern "C" u16 Impact_ToDeathImpact(u16);
extern "C" void Score_fatality(void *, int, int);
extern "C" void fn_800e7404(void *, Fighter *);
extern "C" void Character_StartImpactReaction(Fighter *, u16, Fighter *, V3 *, int);

static inline int scaled(int t)
{
    if (t >= 4000)
        return t;
    return (int)((f32)t * D_803c2e54.x2d2c + 0.5f);
}

static inline void start_flinch(Flinch *f, const V3 *contact, int on)
{
    f->on = on;
    f->shake = on;
    f->flash = on;
    fn_80021120(f, contact, 0);
}

extern "C" void Character_TakeArrowHit(Fighter *a, Fighter *b, const V3 *contact, u16 dmg, u8 heavy)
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
        if (a->stunned() && a->busy())
            return;
    } else {
        v = v * 3;
        fn_80204340(D_803af484, 7, a);
        a->falling = 0;
    }
    if ((heavy || a->guard) && !a->blocking) {
        if (!a->busy()) {
            start_flinch(a->flinch_ctl(), contact, 1);
            CountX34__7TacticsFP9Character(&a->hit, b);
        } else if (a->char_type == 0) {
            Character_RumbleLong(a);
        }
        return;
    }
    int h = a->hit.health;
    if (!a->stunned()) {
        h = Character_ApplyDamage(a, v, b, 0);
        if (h < 0)
            h = 0;
    }
    bool killed = h == 0;
    u16 kind = 2;
    fn_80204340(D_803af484, 10, a);
    if (!a->mute) {
        if (!killed) {
            fn_8015e46c(a, 0xf, -1);
            if (b) {
                if (b == sda_m7708)
                    Speech_react_to_hit(a);
                else
                    Speech_say_line5_if_near(b);
            }
        } else {
            fn_8015e46c(a, 0x2b, -1);
            if (b) {
                Speech_say_line6_if_near(b);
                if (b->anim_id == 0x66)
                    fn_8015e46c(a, 0x2f, -1);
                else
                    fn_8015e46c(a, 0x11, -1);
            } else {
                fn_8015e46c(a, 0x11, -1);
            }
        }
    }
    if (killed || !a->busy()) {
        if (a->blocking)
            kind = 4;
        if (killed) {
            kind = Impact_ToDeathImpact(kind);
            if (kind == 10 && b->char_type == 0)
                Score_fatality(b->hud->bar, a->hit.body->part, a->hit.body->bone);
        } else if (a->ai) {
            fn_800e7404(a->ai, b);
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
