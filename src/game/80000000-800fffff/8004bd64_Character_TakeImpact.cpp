/* 8004bd64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeImpact; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Field names: include/include/character_generated.h and include/include/battlestats_generated.h. airborne = +0x234 bit 0x80, simple_damage = +0x23a bit 0x02 and invulnerable =
   +0x5d0 bit 0x10 there; force_impact_remap = +0x79 bit 0x20 in include/include/battle_stats_bits.h.
   score at +0xd0 (8004036c). 8005847c accumulates awards and adds to score+0x30 every fifth hit, as in 80058058. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { f32 x, y, z; };
struct Progress {
    char p0[0xd0];
    char score[1];
};
struct BattleStats {
    char p[0x40];
    u16 impact_level_remap[9];
    short max_health;
    char p54[0x76 - 0x54];
    u8 experience;
    char p77[0x79 - 0x77];
    u8 : 2, force_impact_remap : 1, : 5;
};
struct Ch {
    char p[0xbc];
    Progress *progress;
    char pc0[0xc4 - 0xc0];
    int char_type;
    char pc8[0x1ac - 0xc8];
    int anim_id;
    char p1b0[0x233 - 0x1b0];
    struct { u8 b80 : 1, : 7; } flags233;
    u8 airborne : 1, : 7;
    char p235[0x23a - 0x235];
    u8 : 6, simple_damage : 1, : 1;
    char p23b[0x310 - 0x23b];
    BattleStats *stats;
    char p314[0x31a - 0x314];
    short hp;
    char p31c[0x34c - 0x31c];
    int health_mode;
    char p350[0x5d0 - 0x350];
    u8 : 3, invulnerable : 1, : 4;
};
extern Ch *sda_m7708;
extern "C" {
u16 Impact_ToDeathImpact(u16);
int Character_ApplyDamage(Ch *, u32, Ch *, int);
u8 Character_TakeSimpleDamage(Ch *, u32, Ch *);
void Score_fatality(char *, u8, int);
void fn_8015e46c(Ch *, int, int);
void Speech_react_to_hit(Ch *);
void Speech_say_line5_if_near(Ch *);
void Speech_say_line6_if_near(Ch *);
void Character_SpawnHitEffects(Ch *, Ch *, bool, f32);
void Character_StartImpactReaction(Ch *, u16, Ch *, V3 *, int);
}
inline bool Downed(Ch *c)
{
    bool r = false;
    if (c->invulnerable || c->health_mode == 2 || c->health_mode == 3) r = true;
    return r;
}
inline bool Dead(Ch *c)
{
    bool r = false;
    if (c->invulnerable || c->health_mode == 2 || c->health_mode == 4 || c->flags233.b80) r = true;
    return r;
}
inline u16 Remap(BattleStats *t, u16 k)
{
    if (k >= 9) return k;
    u16 v = t->impact_level_remap[k & 0xf];
    if (v != (k & 0xf)) return v;
    return k;
}
extern "C" void Character_TakeImpact(Ch *c, u16 type, Ch *src, u32 dmg, u8 fx)
{
    if (c->char_type == 0x3f || c->char_type == 0x48) return;
    if (Downed(c) && Dead(c)) return;
    if (c->simple_damage) {
        Character_TakeSimpleDamage(c, dmg, src);
        return;
    }
    if (!Downed(c)) Character_ApplyDamage(c, dmg, src, 0);
    if (c->airborne) type = 4;
    bool killed = false;
    if (c->hp == 0) {
        killed = true;
        type = Impact_ToDeathImpact(type);
        if (type == 10 && src->char_type == 0) Score_fatality(src->progress->score, c->stats->experience, c->stats->max_health);
    }
    if (!c->simple_damage) {
        if (!killed) {
            fn_8015e46c(c, 0xf, -1);
            if (src) {
                if (src == sda_m7708) Speech_react_to_hit(c);
                else Speech_say_line5_if_near(src);
            }
        } else {
            fn_8015e46c(c, 0x2b, -1);
            if (src) {
                Speech_say_line6_if_near(src);
                if (src->anim_id == 0x66) fn_8015e46c(c, 0x2f, -1);
                else fn_8015e46c(c, 0x11, -1);
            } else {
                fn_8015e46c(c, 0x11, -1);
            }
        }
    }
    if (type != 9) {
        if (c->stats->force_impact_remap && !c->airborne) type = Remap(c->stats, type);
        if (type == 0xe) type = 1;
    }
    if (type != 9) {
        if (!Dead(c) || killed) {
            if (fx) {
                if (!Downed(c)) Character_SpawnHitEffects(c, src, killed, (f32)dmg);
            }
            V3 zero;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            Character_StartImpactReaction(c, type, src, &zero, 0x23);
        }
    }
}
