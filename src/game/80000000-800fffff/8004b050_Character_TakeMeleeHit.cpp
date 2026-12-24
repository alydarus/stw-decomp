/* 8004b050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeMeleeHit__FP9CharacterP9CharacterPv */
/* Field names: battlestats_generated.h. */
//CPP
#include "match/ctx.h"

#include "match/N1/critical/ctx_crit.h"
// ---- local views (offsets verified against the DOL) ----
struct F8 { unsigned char b80:1, b40:1, b20:1, b10:1, b08:1, b04:1, b02:1, b01:1; };
#define FB(x) ((F8 *)&(x))
struct PowerState { unsigned char pad[0x1c]; unsigned char rage_mode; unsigned char byte1d; };
struct PlayerProgress { unsigned char pad0[0xc]; float rage_time; unsigned char pad1[0xd0 - 0x10]; char score[0x38]; char tracker[4]; };
struct StatsX { unsigned char pad[0x14]; float rump; unsigned char pad2[0x40 - 0x18]; unsigned short impact_remap[9]; unsigned char pad3[0x76 - 0x52]; unsigned char experience; unsigned char flags_77; unsigned char flags_78; unsigned char flags_79; unsigned char flags_7a; unsigned char flags_7b; };
struct Order { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75();  virtual void TakeHit(Character *a, int dmg, int p, int q); };
struct SkelX { unsigned char pad[0x61c]; int battle_table; };
struct AnimEnt { unsigned char pad[0x32]; unsigned char rise_frames; };
/* +0xc8: the object that made the character (80044474) */
struct SpawnedBy { char p0[0xc8]; void *spawner; };
struct HudX { unsigned char pad[0xcd4]; unsigned char data[1]; };

extern Character *g_player;
extern HudX *g_hud;                 // r13-0x7504
struct StatG { unsigned char pad[0x740]; unsigned short hits_landed, blocked_enemy, blocked_player; unsigned char padA[2]; unsigned short hits_taken; unsigned char padB[0x752 - 0x74a]; unsigned char flags; };
extern StatG g_sg;     // 0x80448bc0: player statistics (+0x740 hits landed, +0x742 blocked by enemy, +0x744 blocked by player, +0x748 hits taken, +0x752 flags)
extern "C" bool Rage_is_active(void *power);
extern "C" void Character_RumbleLong(Character *c);
extern "C" void Character_RumbleShort(Character *c);
extern "C" void SoundSystem_PlayCharacterSound(Character *c, int id, int arg);
extern "C" void Speech_react_to_hit(Character *c);
extern "C" void Speech_say_line5_if_near(Character *c);
extern "C" void PowerState_record_hit(void *power, Character *c);
extern "C" void SoundSystem_PlayMeleeHitSounds(Character *a, Character *b);
extern "C" bool attack_comes_from_front(Character *victim, void *pt);
extern "C" int Character_GetAttackDamage(Character *attacker, unsigned short *impact, unsigned char *deny, Character *victim);
extern "C" void Score_AddXp(void *score, int a, int dmg, int id, int b, int c, int d);
extern "C" int ScaleDamageForDifficulty(Character *victim, Character *attacker, int dmg);
extern "C" int hit_resolve_block(Character *victim, Character *attacker, void *pt, int *dmg, bool forced);
extern "C" void ScoreCounters_AddEvent(void *t, int ev);
extern "C" void fn_800a0288(Health *h);
extern "C" void PowerState_add_hit_to_meter(void *power, int hp);
extern "C" int character_peek_damage_result(Character *c, int dmg, Character *by);
extern "C" void Speech_say_line6_if_near(Character *a);
extern "C" void Character_AwardRescueXp(Character *c, bool killed);
extern "C" void *Ent_CHARACTER_NAME_OVERRIDE_find(Character *c);
extern "C" void CharacterNames_MakeName(void *tbl, void *buf, int type, int uid);
extern "C" int fn_80049518(Character *c);
extern "C" void HealthBars_QueueHit(void *hud, void *a, void *b, int c, int maxhp, int before, int after);
extern "C" void CountAttack__7TacticsFP9Character(Health *h, Character *a);
extern "C" void Character_notify_ai_of_hit(Character *v, Character *a, int x);
extern "C" void Health_break_shield(Health *h, int x);
extern "C" void Character_SpawnShieldDebris(Character *v, Character *a);
extern "C" void Score_fatality(void *score, int exp, int maxhp);
extern "C" void Speech_react_to_kill(Character *c);
extern "C" bool Character_TakeSimpleDamage(Character *c, int dmg, Character *by);
extern "C" int Character_ApplyDamage(Character *c, int dmg, Character *by, int force);
extern "C" void fn_80022860(void *act, Character *by);
extern "C" void Activities_StartExplosiveDeath(void *act, Character *by, int a, int b);
extern "C" void Character_SpawnHitEffects(Character *v, Character *a, bool killed, float dmg);
extern "C" void Character_StartImpactReaction(Character *v, int impact, Character *a, float *p, int x);
extern unsigned char D_803c1e58[];

static inline bool IsImmune(Character *c) { return FB(c->flags5d0)->b10 || c->health.mode == 2 || c->health.mode == 4 || FB(c->flags233)->b80; }
static inline bool GuardsAllRound(const Character *c) { return ((const F8 *)&c->flags5d0)->b01; }
/* the skill bonus that a power gives while its mode runs */
static inline bool PowerModeRuns(Character *c) { return c->power && FB(c->flags5d0)->b40 && ((PowerState *)c->power)->byte1d; }
static inline void EndActivity(Character *c) {
    unsigned char *flags = (unsigned char *)&c->activity;
    int one = 1;
    ((F8 *)flags)->b40 = one;
    ((F8 *)flags)->b08 = one;
    ((F8 *)(flags + 1))->b10 = one;
}
/* the voice of the one that was hit, and the mark on the screen */
static inline void ShowHit(Character *hit, Character *by) {
    if (!FB(hit->flags23a)->b02) {
        SoundSystem_PlayCharacterSound(hit, 0xf, -1);
        if (by) {
            if (by == g_player) Speech_react_to_hit(hit);
            else Speech_say_line5_if_near(by);
        }
    }
}
/* a raging fighter cannot be hurt; the hit falls back on the other one */
static inline bool RageTurnsHit(Character *self, Character *a) {
    if (self->power && Rage_is_active(self->power)) {
        bool shielded = FB(a->flags5d0)->b20 || PowerModeRuns(a);
        if (!shielded) {
            if (self->char_type == 0) Character_RumbleLong(self);
            ShowHit(a, self);
            PowerState_record_hit(self->power, a);
            SoundSystem_PlayMeleeHitSounds(a, self);
            return true;
        }
    }
    if (a->power && Rage_is_active(a->power)) {
        bool shielded = FB(self->flags5d0)->b20 || PowerModeRuns(self);
        if (!shielded) {
            PowerState_record_hit(a->power, self);
            ShowHit(self, a);
            SoundSystem_PlayMeleeHitSounds(a, self);
        }
    }
    return false;
}
static inline void DamageShield(Character *v, unsigned br, int amt)
{
    if (br) {
        v->health.shield_strength -= (short)amt;
        if (v->health.shield_strength <= 0) {
            Health_break_shield(&v->health, 0);
            SoundSystem_PlayCharacterSound(v->health.owner, 0x20, -1);
        }
    }
}
/* the impact this kind of fighter takes instead */
static inline unsigned short ImpactFor(StatsX *stats, unsigned short impact) {
    if (impact >= 9) return impact;
    int other = stats->impact_remap[impact & 0xf];
    if (other != (impact & 0xf)) return other;
    return impact;
}
// 8004b050  Character::TakeMeleeHit(attacker, pt): 0 nothing/blocked, 1 hit, 2 killed
extern "C" int Character_TakeMeleeHit(Character *self, Character *a, void *pt)
{
    self->health.last_hitter = a;
    self->last_attacker = a;
    if (a) self->last_attacker_uid = a->uid;
    if (FB(self->flags233)->b40) return 0;
    bool imm = FB(self->flags5d0)->b10 || self->health.mode == 2 || self->health.mode == 3;
    if (imm) {
        imm = IsImmune(self);
        if (imm) goto ret0;
    }
    if (FB(self->state30c)->b20) {
ret0:
        return 0;
    }
    if (RageTurnsHit(self, a)) {
        FB(a->flags239)->b08 = 1;
        return 1;
    }
    bool forced;
    bool raging = a->power && ((PowerState *)a->power)->rage_mode;
    if (raging && self->char_type == 0x34 && Rage_is_active(a->power)) raging = false;
    forced = raging;
    bool front = attack_comes_from_front(self, &a->pos);
    unsigned short impact = 9;
    unsigned char deny;
    int dmg = Character_GetAttackDamage(a, &impact, &deny, self);
    if (deny && FB(self->health.stats->flags79)->b20) deny = 0;
    StatsX *vst = (StatsX *)self->health.stats;
    float rump = vst->rump;
    if (rump > 1.0f && !front) {
        dmg = (int)((float)dmg * rump);
        if (a == g_player && self->char_type != 0x3f && self->char_type != 0x48)
            Score_AddXp(a->progress->score, 0, dmg, 0x2e, 0, 0, -1);
    }
    if (self->activity.data.id == 0x20 && front && self->health.attack_state == 2 && a == g_player
        && self->char_type != 0x3f && self->char_type != 0x48)
        Score_AddXp(a->progress->score, 0, dmg, 0x2d, 0, 0, -1);
    if (a->char_type == 0) {
        if (a->anim.clip_id == 0x45 && ((PowerState *)a->power)->rage_mode) forced = true;
        if (a->weapon_kind == 2 && self->char_type != 0x34) forced = true;
        if (((PlayerProgress *)a->progress)->rage_time > 0.0f) forced = true;
    }
    dmg = ScaleDamageForDifficulty(self, a, dmg);
    if (!FB(self->flags23a)->b02) SoundSystem_PlayMeleeHitSounds(a, self);
    if ((FB(self->flags5d0)->b40 || FB(self->flags235)->b08) && front) {
        if (hit_resolve_block(self, a, pt, &dmg, forced) == 0) {
            if (self->char_type == 0) {
                FB(g_sg.flags)->b20 = 1; g_sg.blocked_player++;
                ScoreCounters_AddEvent(self->progress->tracker, 5);
            } else if (a->char_type == 0) {
                FB(g_sg.flags)->b40 = 1; g_sg.blocked_enemy++;
                ScoreCounters_AddEvent(a->progress->tracker, 2);
            }
            return 0;
        }
        if (dmg == 0) impact = 3;
    }
    fn_800a0288(&a->health);
    int hp_before = self->health.hp;
    if (a->char_type == 0) {
        FB(g_sg.flags)->b80 = 1; g_sg.hits_landed++;
        if (dmg > hp_before) PowerState_add_hit_to_meter(g_player->power, hp_before);
        else PowerState_add_hit_to_meter(g_player->power, dmg);
    }
    if (self->char_type == 0x3f || self->char_type == 0x48) {
        ((Order *)self->order_cur)->TakeHit(a, dmg, 0, 0);
        return 1;
    }
    int hp_after = character_peek_damage_result(self, dmg, a);
    bool killed = (hp_after == 0);
    if (!FB(self->flags23a)->b02) {
        if (!killed) {
            SoundSystem_PlayCharacterSound(self, 0xf, -1);
            if (a) { if (a == g_player) Speech_react_to_hit(self); else Speech_say_line5_if_near(a); }
        } else {
            SoundSystem_PlayCharacterSound(self, 0x2b, -1);
            if (a) {
                Speech_say_line6_if_near(a);
                if (a->anim.clip_id == 0x66) SoundSystem_PlayCharacterSound(self, 0x2f, -1);
                else SoundSystem_PlayCharacterSound(self, 0x11, -1);
            } else SoundSystem_PlayCharacterSound(self, 0x11, -1);
        }
    }
    if (a->char_type == 0) {
        ((Order *)self)->s46();
        Character_AwardRescueXp(self, killed);
        void *shownName = Ent_CHARACTER_NAME_OVERRIDE_find(self);
        unsigned char buf[0x100];
        if (!shownName) { CharacterNames_MakeName(D_803c1e58, buf, self->char_type, self->uid); shownName = buf; }
        HealthBars_QueueHit((char *)g_hud->data, ((SpawnedBy *)self)->spawner, shownName, fn_80049518(self), *(short *)&self->health.stats->max_health, hp_before, hp_after);
    }
    bool can_react;
    bool immune;
    if (((SkelX *)a->anim.skeleton)->battle_table == 0x53) can_react = true;
    else can_react = !FB(self->flags5d0)->b04 || (!front && !GuardsAllRound(self));
    if (!killed) {
        bool shielded_state = IsImmune(self);
        if (shielded_state || !can_react) goto react;
    }
    if (killed) {
        short ms = *(short *)&self->health.stats->max_shield_strength;
        if (ms == 1) {
            unsigned br = FB(((StatsX *)self->health.stats)->flags_79)->b08;
            if (br && !FB(self->health.flags42)->b80) {
                DamageShield(self, br, ms);
                Character_SpawnShieldDebris(self, a);
            }
        }
    }
    if (FB(self->flags234)->b80) { impact = 4; deny = 1; }
    else if (impact == 9) impact = 2;
    if (!killed) goto not_killed;
    if (killed) {
        StatsX *as = (StatsX *)a->health.stats;
        if ((FB(as->flags_7a)->b08 || a->activity.data.id == 0x2b || a->activity.data.id == 0x27 || a->activity.data.id == 0x2c) && !deny) {
            deny = 1; impact = 8;
        }
    }
    if (impact == 10) {
        if (!FB(((StatsX *)self->health.stats)->flags_7b)->b10) return 0;
        if (a->char_type == 0) {
            Speech_react_to_kill(self);
            Score_fatality(a->progress->score, ((StatsX *)self->health.stats)->experience, *(short *)&self->health.stats->max_health);
        }
    }
    goto after_react;
not_killed:
    CountAttack__7TacticsFP9Character(&self->health, a);
    Character_notify_ai_of_hit(self, a, 0);
    goto after_react;
react:
        impact = 9;
    immune = IsImmune(self);
    if (!immune && !can_react) {
        FB(self->flags235)->b04 = 1;
        if (self->char_type == 0) Character_RumbleShort(self);
        else if (a->char_type == 0) Character_RumbleShort(a);
        CountAttack__7TacticsFP9Character(&self->health, a);
    }
    if (a->char_type == 0) Character_RumbleShort(a);
    else if (self->char_type == 0) Character_RumbleLong(self);
after_react:
    if (FB(self->flags23a)->b02 && (!killed || FB(((StatsX *)self->health.stats)->flags_7a)->b02)) {
        if (Character_TakeSimpleDamage(self, dmg, a)) return 2;
        return 1;
    }
    if (self->char_type == 0x15 && self->anim.clip_id == 0xc9
        && self->anim.time < 0.05f * (float)((AnimEnt *)((int *)((char *)self->anim.skeleton + 0xc))[self->anim.clip_id])->rise_frames) {
        Character_ApplyDamage(self, dmg, a, 0);
        EndActivity(self);
        fn_80022860(&self->activity, a);
        { int r = 1; if (killed) r = 2; return r; }
    }
    StatsX *vs = (StatsX *)self->health.stats;
    if (((vs->flags_77 >> 4) & 3) && killed) {
        Character_ApplyDamage(self, dmg, a, 0);
        if (!FB(self->flags234)->b40 && !FB(self->flags234)->b80 && self->activity.data.id != 0xbf) {
            EndActivity(self);
            Activities_StartExplosiveDeath(&self->activity, a, 0, 0);
        }
        return 2;
    }
    unsigned short imp = impact;
    if (!deny && (!raging || FB(vs->flags_78)->b01)) {
        impact = ImpactFor(vs, imp);
    }
    if (impact == 0xe) impact = 1;
    if (dmg != 0 && impact != 0xb) {
        Character_ApplyDamage(self, dmg, a, 0);
        Character_SpawnHitEffects(self, a, killed, (float)dmg);
    }
    if (impact != 9) {
        float p[4];
        p[0] = 0.0f; p[1] = 0.0f; p[2] = 0.0f;
        Character_StartImpactReaction(self, impact, a, p, 0x23);
    }
    if (self->char_type == 0) {
        if (!killed) {
            FB(g_sg.flags)->b08 = 1;
            g_sg.hits_taken++;
            return 1;
        }
        return 2;
    }
    { int r2 = 1; if (killed) r2 = 2; return r2; }
}
