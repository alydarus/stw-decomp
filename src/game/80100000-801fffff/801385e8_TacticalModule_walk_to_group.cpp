/* 801385e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TacticalModule_walk_to_group; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
static inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
typedef struct { char a[8]; float f; char b[8]; } E;
typedef struct { char p[0x64]; union { E e[8]; float t[8][5]; }; char p104[0x118 - 0x104]; u8 b118; } S;
typedef struct { char p[0x310]; S s; } T;
typedef struct { char p[0x11c]; int melee_flag; } W;
typedef struct { char p[0x54]; V3 target_pos; char p60[0xc5 - 0x60]; u8 directionOctant; } X;
typedef struct { char p[0x60]; int direction; char p64[4]; float step_length; char p6c[4]; float radius; } D;
typedef struct { u8 a : 1, st : 7; } F8;
typedef struct {
    char p[0x28]; W *manager; Character *host; X *navigator; D *steering; char p38[4]; T *target; char p40[0x54 - 0x40]; V3 goal_offset; char p60[4]; int surrounding_countdown;
    char p68[8]; float max_dist; char p74[0x7d - 0x74]; u8 wanted_group; u8 next_group; u8 ring_slot; F8 f80;
} O;
extern "C" {
float Tactics_GetPlaceDistance(S *, u8, u8, Character *);
void TacticalModule_close_in(O *, float stepLength);
void V4_SetOctantOffset(V3 *, u8, float, float);
void SteeringHelper_set_goals(D *, const V3 *, const V3 *, int);
}
static inline float spd(u8 k) {
    switch (k) {
    case 1: return 0.0f;
    case 2: return 0.5f;
    case 3: return 0.1f;
    case 4: return -0.25f;
    case 5: return 0.25f;
    case 6: return 0.4f;
    case 7: return -0.1f;
    case 8: return -0.3333f;
    case 9: return -0.16667f;
    case 10: return 0.16667f;
    case 11: return 0.33333f;
    case 12: return 0.5f;
    case 13: return 0.25f;
    case 14: return 0.1f;
    case 15: return -0.25f;
    case 16: default: return 0.0f;
    }
}
extern "C" void TacticalModule_walk_to_group(O *o) {
    S *s = &o->target->s;
    if ((s->b118 == 1 && (o->wanted_group == o->navigator->directionOctant || (int)o->f80.st == 1)) || (int)o->f80.st == 8) {
        TacticalModule_close_in(o, Tactics_GetPlaceDistance(s, o->wanted_group, o->host->health.slot, o->host));
    } else {
        unsigned int nv;
        u8 cur;
        bool chg;
        u8 d;
        cur = o->navigator->directionOctant;
        nv = o->wanted_group;
        chg = o->surrounding_countdown <= 1;
        d = (nv - cur) & 7;
        u8 b;
        u8 k;
        bool lim;
        float m, r, f, t;
        int i0, i1;
        if (d > 4) nv = (cur + 7) & 7;
        else if (d != 0) nv = (cur + 1) & 7;
        if ((u8)nv < cur || ((u8)nv == 7 && cur == 0)) o->steering->direction = 2;
        else if ((u8)nv == cur) o->steering->direction = 3;
        else o->steering->direction = 1;
        if (!chg && o->next_group != (u8)nv && o->next_group != o->navigator->directionOctant) { chg = 1; nv = o->navigator->directionOctant; }
        if (chg) o->next_group = nv;
        b = o->host->health.slot;
        if (o->next_group != o->wanted_group) {
            if (o->manager->melee_flag == 1) o->ring_slot = b;
            else if (b > 1) {
                o->ring_slot = b + 3;
                if ((int)o->ring_slot > 16) o->ring_slot = 16;
            } else {
                o->ring_slot = b + 1;
                if ((int)o->ring_slot > 16) o->ring_slot = 16;
                o->ring_slot = b;
            }
        } else o->ring_slot = b;
        i0 = o->next_group;
        i1 = o->navigator->directionOctant;
        s = &o->target->s;
        float (*tt)[5] = s->t;
        {
            int j = 2; /* column 2 of each 5-float row */
            float c, a;
            a = tt[i0][j];
            c = tt[i1][j];
            m = a;
            if (a > c) m = c;
        }
        if (o->ring_slot == 1) r = Tactics_GetPlaceDistance(s, o->wanted_group, o->ring_slot, o->host);
        else r = Tactics_GetPlaceDistance(s, o->next_group, o->ring_slot, o->host);
        k = o->ring_slot;
        f = spd(k);
        lim = 0;
        if (f > 0.0f) t = o->target->s.e[(o->next_group + 1) & 7].f;
        else if (f < 0.0f) t = o->target->s.e[(o->next_group - 1) & 7].f;
        else t = m;
        if (r > o->max_dist) r = o->max_dist;
        if (m < r) r = m;
        if (t < r) { f = 0.0f; lim = 1; }
        if (b == 1) {
            if (o->manager->melee_flag != 1) {
                float k7 = 0.7f;
                o->steering->radius = 2.0f;
                r = r + k7;
            } else {
                float v;
                if (!lim) {
                    s8 dd = (o->wanted_group - o->next_group) & 7;
                    if (dd > 4) dd -= 8;
                    f = 0.125f * dd + f;
                }
                v = 0.25f * r;
                if (v < 0.15f) v = 0.15f;
                o->steering->radius = v;
            }
        } else if (lim && (int)k < 16) o->steering->radius = 5.0f;
        else if (o->host->health.stats->preferred_pos_ref > 10) o->steering->radius = 3.0f;
        else if (k < 3) o->steering->radius = 2.0f;
        else if (k < 6) o->steering->radius = 3.0f;
        else if ((int)k < 16) o->steering->radius = 4.0f;
        else o->steering->radius = 6.0f;
        o->steering->step_length = r;
        V4_SetOctantOffset(&o->goal_offset, o->next_group, r, f);
        {
            V3 p = o->goal_offset + o->navigator->target_pos;
            SteeringHelper_set_goals(o->steering, &p, &o->navigator->target_pos, 0);
        }
    }
}
