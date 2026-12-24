/* 8004bd64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeImpact; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Field names: include/include/character_generated.h and include/include/battlestats_generated.h. airborne = +0x234 bit 0x80, simple_damage = +0x23a bit 0x02 and invulnerable =
   +0x5d0 bit 0x10 there; force_impact_remap = +0x79 bit 0x20 in include/include/battle_stats_bits.h.
   score at +0xd0 (8004036c). 8005847c accumulates awards and adds to score+0x30 every fifth hit, as in 80058058. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct PlayerProgress {
    char p0[0xd0];
    char score[1];
};
extern Character *sda_m7708;
extern "C" {
u16 Impact_ToDeathImpact(u16);
int Character_ApplyDamage(Character *, u32, Character *, int);
u8 Character_TakeSimpleDamage(Character *, u32, Character *);
void Score_fatality(char *, int, int);
void SoundSystem_PlayCharacterSound(Character *, int, int);
void Speech_react_to_hit(Character *);
void Speech_say_line5_if_near(Character *);
void Speech_say_line6_if_near(Character *);
void Character_SpawnHitEffects(Character *, Character *, bool, f32);
void Character_StartImpactReaction(Character *, u16, Character *, V3 *, int);
}
inline bool Downed(Character *c)
{
    bool r = false;
    if (c->flags5d0.b3 || c->health.mode == 2 || c->health.mode == 3) r = true;
    return r;
}
inline bool Dead(Character *c)
{
    bool r = false;
    if (c->flags5d0.b3 || c->health.mode == 2 || c->health.mode == 4 || c->flags233.b0) r = true;
    return r;
}
inline u16 Remap(BattleStats *t, u16 k)
{
    if (k >= 9) return k;
    u16 v = t->impact_level_remap[k & 0xf];
    if (v != (k & 0xf)) return v;
    return k;
}
extern "C" void Character_TakeImpact(Character *c, u16 type, Character *src, u32 dmg, u8 fx)
{
    if (c->char_type == 0x3f || c->char_type == 0x48) return;
    if (Downed(c) && Dead(c)) return;
    if (c->flags23a.b6) {
        Character_TakeSimpleDamage(c, dmg, src);
        return;
    }
    if (!Downed(c)) Character_ApplyDamage(c, dmg, src, 0);
    if (c->flags234.b0) type = 4;
    bool killed = false;
    if (c->health.hp == 0) {
        killed = true;
        type = Impact_ToDeathImpact(type);
        if (type == 10 && src->char_type == 0) Score_fatality(src->progress->score, c->health.stats->experience, c->health.stats->max_health);
    }
    if (!c->flags23a.b6) {
        if (!killed) {
            SoundSystem_PlayCharacterSound(c, 0xf, -1);
            if (src) {
                if (src == sda_m7708) Speech_react_to_hit(c);
                else Speech_say_line5_if_near(src);
            }
        } else {
            SoundSystem_PlayCharacterSound(c, 0x2b, -1);
            if (src) {
                Speech_say_line6_if_near(src);
                if (src->anim.clip_id == 0x66) SoundSystem_PlayCharacterSound(c, 0x2f, -1);
                else SoundSystem_PlayCharacterSound(c, 0x11, -1);
            } else {
                SoundSystem_PlayCharacterSound(c, 0x11, -1);
            }
        }
    }
    if (type != 9) {
        if (c->health.stats->flags79.b2 && !c->flags234.b0) type = Remap(c->health.stats, type);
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
