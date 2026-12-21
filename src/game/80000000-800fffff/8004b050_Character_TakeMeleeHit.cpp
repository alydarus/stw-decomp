/* 8004b050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeMeleeHit__FP9CharacterP9CharacterPv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   experience and flags_77..flags_7b: include/include/battlestats_generated.h. Tested bits, from include/include/battle_stats_bits.h:
   flags_77 0x30 explosive, flags_79 0x08 breakable shield, flags_7a 0x08 fatal hits behead and 0x02 can be gibbed,
   flags_7b 0x10 can be hit on ground. counters as in include/include/character_hit_800468e0.h,
   score at +0xd0 (8004036c). 80058058 adds the scaled award to score+0x30, as does 8005847c every fifth hit.
   HUD target queue at +0xcd4 as in 8004f874 and 800ccd04, spawner (+0xc8) as in 80044474,
   anims (0x184 entries at skeleton +0xc) as in 80051ffc. */
//CPP
#include "match/ctx.h"

#include "match/N1/critical/ctx_crit.h"
// ---- local views (offsets verified against the DOL) ----
struct F8 { unsigned char b80:1, b40:1, b20:1, b10:1, b08:1, b04:1, b02:1, b01:1; };
#define FB(x) ((F8 *)&(x))
struct PowerState { unsigned char pad[0x1c]; unsigned char rage_mode; unsigned char byte1d; };
struct PlayerProgress { unsigned char pad0[0xc]; float power_bar; unsigned char pad1[0xd0 - 0x10]; char score[0x38]; char counters[1]; };
struct Spawner;
struct SpawnedCharacter { char p0[0xc8]; Spawner *spawner; };
struct StatsX { unsigned char pad[0x14]; float rump; unsigned char pad2[0x40 - 0x18]; unsigned short impact_remap[9]; unsigned char pad3[0x76 - 0x52]; unsigned char experience; unsigned char flags_77; unsigned char flags_78; unsigned char flags_79; unsigned char flags_7a; unsigned char flags_7b; };
struct Order { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75();  virtual void TakeHit(Character *a, int dmg, int p, int q); };
struct AnimEnt { unsigned char pad[0x32]; unsigned char rise_frames; };
struct SkelX { unsigned char pad[0xc]; AnimEnt *anims[0x184]; int battle_table; };
static inline AnimEnt *AnimOf(const SkelX *s, int id) { AnimEnt *const *p = s->anims; return p[id]; }
struct HudX { unsigned char pad[0xcd4]; unsigned char target[1]; };

extern Character *g_player;
extern HudX *g_hud;                 // r13-0x7504
struct StatG { unsigned char pad[0x740]; unsigned short hits_landed, blocked_enemy, blocked_player; unsigned char padA[2]; unsigned short hits_taken; unsigned char padB[0x752 - 0x74a]; unsigned char flags; };
extern StatG g_sg;     // 0x80448bc0: player statistics (+0x740 hits landed, +0x742 blocked by enemy, +0x744 blocked by player, +0x748 hits taken, +0x752 flags)
bool Rage_is_active(void *power);
void Rumble_player_hit_taken(Character *c);
void Rumble_player_hit_dealt(Character *c);
void Sound_play_character_voice(Character *c, int id, int arg);
void HudA(Character *c);            // fn_801cee08
void HudB(Character *c);            // fn_801cef68
void Rage_apply_to_victim(void *power, Character *c);
void Character_register_combat_pair(Character *a, Character *b);
bool attack_comes_from_front(Character *victim, void *pt);
int character_get_attack_damage(Character *attacker, unsigned short *impact, unsigned char *deny, Character *victim);
void Score_award(void *score, int a, int dmg, int id, int b, int c, int d);
int hit_scale_difficulty(Character *victim, Character *attacker, int dmg);
int hit_resolve_block(Character *victim, Character *attacker, void *pt, int *dmg, bool forced);
void Tracker_record_event(void *t, int ev);
void Health_post_attack_landed(Health *h);
void fn_801ede80(void *power, int hp);
int character_peek_damage_result(Character *c, int dmg, Character *by);
void HudKill(Character *a);         // fn_801cf01c
void hud_target_health_display(Character *c, bool killed);
void *fn_801f5454(Character *c);
void fn_8016226c(void *tbl, void *buf, int type, int uid);
int fn_80049518(Character *c);
void fn_800ccd04(void *hud, Spawner *spawner, void *b, int c, int maxhp, int before, int after);
void fn_8009f650(Health *h, Character *a);
void Character_notify_ai_of_hit(Character *v, Character *a, int x);
void Health_break_shield(Health *h, int x);
void fn_80051cc4(Character *v, Character *a);
void Score_finisher_streak(void *score, int exp, int maxhp);
void fn_801cebe0(Character *c);
bool character_apply_damage_check_death(Character *c, int dmg, Character *by);
int character_apply_damage_notify(Character *c, int dmg, Character *by, int force);
void Activities_StartZombieRise(void *act, Character *by);
void Activities_StartExplosiveDeath(void *act, Character *by, int a, int b);
void fn_80050680(float dmg, Character *v, Character *a, bool killed);
void impact_dispatch(Character *v, int impact, Character *a, float *p, int x);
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
        Sound_play_character_voice(hit, 0xf, -1);
        if (by) {
            if (by == g_player) HudA(hit);
            else HudB(by);
        }
    }
}
/* a raging fighter cannot be hurt; the hit falls back on the other one */
static inline bool RageTurnsHit(Character *self, Character *a) {
    if (self->power && Rage_is_active(self->power)) {
        bool shielded = FB(a->flags5d0)->b20 || PowerModeRuns(a);
        if (!shielded) {
            if (self->char_type == 0) Rumble_player_hit_taken(self);
            ShowHit(a, self);
            Rage_apply_to_victim(self->power, a);
            Character_register_combat_pair(a, self);
            return true;
        }
    }
    if (a->power && Rage_is_active(a->power)) {
        bool shielded = FB(self->flags5d0)->b20 || PowerModeRuns(self);
        if (!shielded) {
            Rage_apply_to_victim(a->power, self);
            ShowHit(self, a);
            Character_register_combat_pair(a, self);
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
            Sound_play_character_voice(v->health.owner, 0x20, -1);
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
int Character_TakeMeleeHit(Character *self, Character *a, void *pt)
{
    self->last_hitter = a;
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
    bool front = attack_comes_from_front(self, &a->pos_x);
    unsigned short impact = 9;
    unsigned char deny;
    int dmg = character_get_attack_damage(a, &impact, &deny, self);
    if (deny && FB(self->health.stats->flags_79)->b20) deny = 0;
    StatsX *vst = (StatsX *)self->health.stats;
    float rump = vst->rump;
    if (rump > 1.0f && !front) {
        dmg = (int)((float)dmg * rump);
        if (a == g_player && self->char_type != 0x3f && self->char_type != 0x48)
            Score_award(a->progress->score, 0, dmg, 0x2e, 0, 0, -1);
    }
    if (self->activity.id == 0x20 && front && self->health.attack_state == 2 && a == g_player
        && self->char_type != 0x3f && self->char_type != 0x48)
        Score_award(a->progress->score, 0, dmg, 0x2d, 0, 0, -1);
    if (a->char_type == 0) {
        if (a->anim_id == 0x45 && ((PowerState *)a->power)->rage_mode) forced = true;
        if (a->weapon_kind == 2 && self->char_type != 0x34) forced = true;
        if (a->progress->power_bar > 0.0f) forced = true;
    }
    dmg = hit_scale_difficulty(self, a, dmg);
    if (!FB(self->flags23a)->b02) Character_register_combat_pair(a, self);
    if ((FB(self->flags5d0)->b40 || FB(self->flags235)->b08) && front) {
        if (hit_resolve_block(self, a, pt, &dmg, forced) == 0) {
            if (self->char_type == 0) {
                FB(g_sg.flags)->b20 = 1; g_sg.blocked_player++;
                Tracker_record_event(self->progress->counters, 5);
            } else if (a->char_type == 0) {
                FB(g_sg.flags)->b40 = 1; g_sg.blocked_enemy++;
                Tracker_record_event(a->progress->counters, 2);
            }
            return 0;
        }
        if (dmg == 0) impact = 3;
    }
    Health_post_attack_landed(&a->health);
    int hp_before = self->health.hp;
    if (a->char_type == 0) {
        FB(g_sg.flags)->b80 = 1; g_sg.hits_landed++;
        if (dmg > hp_before) fn_801ede80(g_player->power, hp_before);
        else fn_801ede80(g_player->power, dmg);
    }
    if (self->char_type == 0x3f || self->char_type == 0x48) {
        ((Order *)self->order_cur)->TakeHit(a, dmg, 0, 0);
        return 1;
    }
    int hp_after = character_peek_damage_result(self, dmg, a);
    bool killed = (hp_after == 0);
    if (!FB(self->flags23a)->b02) {
        if (!killed) {
            Sound_play_character_voice(self, 0xf, -1);
            if (a) { if (a == g_player) HudA(self); else HudB(a); }
        } else {
            Sound_play_character_voice(self, 0x2b, -1);
            if (a) {
                HudKill(a);
                if (a->anim_id == 0x66) Sound_play_character_voice(self, 0x2f, -1);
                else Sound_play_character_voice(self, 0x11, -1);
            } else Sound_play_character_voice(self, 0x11, -1);
        }
    }
    if (a->char_type == 0) {
        ((Order *)self)->s46();
        hud_target_health_display(self, killed);
        void *shownName = fn_801f5454(self);
        unsigned char buf[0x100];
        if (!shownName) { fn_8016226c(D_803c1e58, buf, self->char_type, self->uid); shownName = buf; }
        fn_800ccd04(g_hud->target, ((SpawnedCharacter *)self)->spawner, shownName, fn_80049518(self), *(short *)&self->health.stats->max_health, hp_before, hp_after);
    }
    bool can_react;
    bool immune;
    if (((SkelX *)a->skeleton)->battle_table == 0x53) can_react = true;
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
                fn_80051cc4(self, a);
            }
        }
    }
    if (FB(self->flags234)->b80) { impact = 4; deny = 1; }
    else if (impact == 9) impact = 2;
    if (!killed) goto not_killed;
    if (killed) {
        StatsX *as = (StatsX *)a->health.stats;
        if ((FB(as->flags_7a)->b08 || a->activity.id == 0x2b || a->activity.id == 0x27 || a->activity.id == 0x2c) && !deny) {
            deny = 1; impact = 8;
        }
    }
    if (impact == 10) {
        if (!FB(((StatsX *)self->health.stats)->flags_7b)->b10) return 0;
        if (a->char_type == 0) {
            fn_801cebe0(self);
            Score_finisher_streak(a->progress->score, ((StatsX *)self->health.stats)->experience, *(short *)&self->health.stats->max_health);
        }
    }
    goto after_react;
not_killed:
    fn_8009f650(&self->health, a);
    Character_notify_ai_of_hit(self, a, 0);
    goto after_react;
react:
        impact = 9;
    immune = IsImmune(self);
    if (!immune && !can_react) {
        FB(self->flags235)->b04 = 1;
        if (self->char_type == 0) Rumble_player_hit_dealt(self);
        else if (a->char_type == 0) Rumble_player_hit_dealt(a);
        fn_8009f650(&self->health, a);
    }
    if (a->char_type == 0) Rumble_player_hit_dealt(a);
    else if (self->char_type == 0) Rumble_player_hit_taken(self);
after_react:
    if (FB(self->flags23a)->b02 && (!killed || FB(((StatsX *)self->health.stats)->flags_7a)->b02)) {
        if (character_apply_damage_check_death(self, dmg, a)) return 2;
        return 1;
    }
    if (self->char_type == 0x15 && self->anim_id == 0xc9
        && self->anim_time < 0.05f * (float)AnimOf((SkelX *)self->skeleton, self->anim_id)->rise_frames) {
        character_apply_damage_notify(self, dmg, a, 0);
        EndActivity(self);
        Activities_StartZombieRise(&self->activity, a);
        { int r = 1; if (killed) r = 2; return r; }
    }
    StatsX *vs = (StatsX *)self->health.stats;
    if (((vs->flags_77 >> 4) & 3) && killed) {
        character_apply_damage_notify(self, dmg, a, 0);
        if (!FB(self->flags234)->b40 && !FB(self->flags234)->b80 && self->activity.id != 0xbf) {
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
        character_apply_damage_notify(self, dmg, a, 0);
        fn_80050680((float)dmg, self, a, killed);
    }
    if (impact != 9) {
        float p[4];
        p[0] = 0.0f; p[1] = 0.0f; p[2] = 0.0f;
        impact_dispatch(self, impact, a, p, 0x23);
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
