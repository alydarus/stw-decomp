/* MeleeModule_validateLaunch @ 80144338 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
/* battle stats field names from include/include/battlestats_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct TAB { char pad0[0x2a]; u16 info[11]; char pad40[8]; f32 range[10]; f32 impact[10]; };
struct Unit { char pad[0x4fb]; u8 has_goal; };
struct Nav { char pad0[0x24]; char *p24; char pad28[4]; void *navigator; char pad30[0x40 - 0x30]; char goal_pos[0x10]; Character *npc; char pad54[0x65 - 0x54]; Bits8 flags65; Bits8 flags66; };
struct Rec { char pad0[0x3c]; Bits8 order_flags; char pad3d[0x74 - 0x3d]; Bits8 flags74; char pad75[0xac - 0x75]; s32 attack; f32 attack_impact_time; f32 attack_range_sq; char pad_b8[0xc8 - 0xb8]; s8 aim_mode; };
struct Mgr { char pad[0x118]; f32 frame_time; };
struct Mod {
    char pad0[0x28]; Mgr *mgr; Character *host; Rec *rec; Nav *nav; char pad38[4]; Character *tgt; char pad40[0x4c - 0x40]; f32 attack_timer; char pad50[4]; f32 aggression_timer;
    char pad58[0x70 - 0x58]; u8 accept; char pad71[7]; u8 state; Bits8 flags79; s8 walk_pos; u8 chosen_attack; s32 walk_dir; f32 best_score; f32 attack_range; f32 attack_impact_time; char pad8c[4]; s32 launched_attack;
};
extern char sda13_m6630;
extern "C" {
void Path_MoveTo(void *, void *, void *);
TAB *AttackTable_get(Character *);
void TargetModule_request_no_target(void *);
void MeleeModule_set_state(Mod *, int);
void MeleeModule_roll_attack(Mod *, int);
int TargetModule_classify_range(Rec *);
u8 MeleeModule_can_hit_target_now(Mod *, u8, f32);
u8 MeleeModule_launch(Mod *);
f32 Rng_float(char *);
}
static inline u16 Info(TAB *t, u32 c) { u16 *p = (u16 *)t; return p[c + 0x15]; }
static inline void ResetSel(Mod *m) {
    if (m->state != 0) {
        m->walk_pos = 0;
        m->chosen_attack = 0;
        m->flags79.b4 = 0;
        m->best_score = 1.0e30f;
        m->state = 0;
        m->walk_dir = 0;
    }
}
extern "C" int MeleeModule_validateLaunch(Mod *m) {
    u32 chosen_attack = m->chosen_attack;
    f32 rangeSq;
    f32 o;
    f32 junk;
    u8 cls;
    if (MeleeModule_can_hit_target_now(m, (Info(AttackTable_get(m->host), chosen_attack) >> 5) & 1, m->attack_impact_time) == 0) {
        f32 v, s;
        if (m->attack_range < 2.20000005f) {
            MeleeModule_roll_attack(m, 1);
        }
        ResetSel(m);
        m->launched_attack = 0;
        {
            Character *t = m->tgt;
            f32 k = 0.100000001f;
            v = k * (f32)m->host->health.retaliate_level;
            if (t != 0 && t->health.time_since_clash > k * (f32)t->health.retaliate_level) {
                v = 1.0f;
            }
        }
        s = v * Rng_float(&sda13_m6630);
        { f32 z = 0.0f; m->attack_timer = 0.5f * s + z; }
        m->attack_timer = 0.5f * v + m->attack_timer;
        MeleeModule_set_state(m, 3);
        return 0;
    }
    if (m->state == 3 && MeleeModule_launch(m) == 0) {
        return 0;
    }
    o = m->aggression_timer;
    m->aggression_timer = o + m->mgr->frame_time;
    {
        u8 neg = m->flags79.b3;
        TAB *tab = AttackTable_get(m->host);
        Rec *r = m->rec;
        s32 sel = m->chosen_attack + 0x31;
        s32 idx;
        r->attack = sel;
        if (neg != 0) {
            r->aim_mode = 2;
        } else {
            r->aim_mode = 1;
        }
        idx = sel - 0x31;
        f32 rg = ((f32 *)tab)[idx + 0x12];
        f32 im = ((f32 *)tab)[idx + 0x1c];
        r->attack_range_sq = rg * rg;
        r->attack_impact_time = im;
        r->order_flags.b3 = 1;
        r->flags74.b7 = (Info(tab, idx) >> 5) & 1;
    }
    cls = TargetModule_classify_range(m->rec);
    if (cls == 8) {
        Nav *n = m->nav;
        u8 v4;
        n->flags65.b0 = 1;
        n->flags65.b1 = 1;
        if (n->flags66.b3) {
            v4 = 1;
        } else {
            v4 = ((Unit *)n->p24)->has_goal;
        }
        if (v4 == 0) {
            Character *p;
            char *a2 = n->goal_pos;
            n->flags66.b3 = 0;
            n->flags66.b2 = 0;
            p = n->npc;
            if (p != 0 && p->flags23a.b3) {
                n->flags66.b2 = 1;
                TargetModule_request_no_target(n->navigator);
            } else if (p != 0 && p->flags234.b0) {
                u8 c = 0;
                if ((u32)p->ladder != 0 && !p->flags56c.b2) {
                    c = 1;
                }
                if (c == 0 && !p->flags5d1.b2) {
                    n->flags66.b3 = 1;
                } else {
                    goto blk31;
                }
            } else {
            blk31:
                if (p != 0) {
                    Path_MoveTo(n->p24 + 0x450, a2, p);
                }
            }
        }
        return 0;
    }
    if (cls == 2) {
        f32 d = 2.0f + m->attack_range;
        rangeSq = m->host->health.dist_sq;
        if (rangeSq > d * d) {
            m->nav->flags65.b5 = 1;
        }
    } else {
        m->nav->flags65.b5 = 0;
    }
    {
        Character *h = m->host;
        if (h->health.stats->flags79.b6 && h->nearby_count >= 4) {
            u32 c2 = m->chosen_attack;
            if ((Info(AttackTable_get(h), c2) & 0x40) == 0x40) {
                cls = 4;
            }
        }
    }
    if (cls & m->accept) {
        return 1;
    }
    if (m->aggression_timer > 0.5f) {
        ResetSel(m);
        m->launched_attack = 0;
        m->aggression_timer = 0.0f;
    }
    return 0;
}
