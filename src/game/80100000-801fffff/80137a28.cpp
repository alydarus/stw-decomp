/* 80137a28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80137a28; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { f32 x, y, z, w; };
static inline f32 Sq(f32 v) { return v * v; }
/* Crowd and Group: layout as in exact siblings 800a1580 and 80138284 */
struct Group { void *leader; f32 weight; f32 dist; char pc[4]; u16 taken; u8 cost; char p13; };
/* array class as in exact sibling 801384cc */
template <class T, int N> struct Arr {
    T s[N];
    T &operator[](int i) { return s[i]; }
};
struct Crowd { char p0[0x35]; u8 x35; char p36[0x64 - 0x36]; Arr<Group, 9> group; };
struct Body { char p0[0x310]; Crowd crowd; };
struct Info { char p0[0x71]; u8 preferred_pos_ref; };
struct Control {
    char p0[0x310]; Info *stats; char p314[0x42c - 0x314]; u32 member_count; char p430[0x444 - 0x430]; u8 group; char p445[0x44c - 0x445]; F8 flags44c;
};
struct Mode { char p0[0x11c]; int melee_flag; char p120[0x134 - 0x120]; int battle_mode_a; };
struct Dir { char p0[0xc4]; u8 targetOctant; u8 directionOctant; };
/* E, O and the helpers Busy, HasT, Retarget: as in exact sibling 80135100 */
struct E {
    char p0[0x234]; F8 flags234; char p235[0x23a - 0x235]; F8 flags23a; char p23b[0x450 - 0x23b]; char path[0x4fb - 0x450]; u8 has_goal;
    char p4fc[0x564 - 0x4fc]; void *ladder; char p568[4]; F8 flags56c; char p56d[0x5d1 - 0x56d]; F8 flags5d1;
};
struct O { char p0[0x24]; E *owner; char p28[4]; void *navigator; V4 goal_pos; V4 path_goal; E *target; char p54[0x65 - 0x54]; F8 flags65; F8 flags66; };
struct T {
    char p0[0x28]; Mode *control; Control *host; Dir *navigator; O *steering; char p38[4]; Body *target; char p40[0x7c - 0x40];
    F8 flags7c; u8 wanted_group; char p7e[2]; u8 flank_type; u8 ally_octant;
};
extern int sda_m6630;
extern "C" {
u8 fn_80138284(T *, u8 start, u8 n);
u8 fn_801380ac(T *, u8 cur, u8 tgt, f32 rangeSq);
void fn_80127174(void *);
void fn_8008c880(void *, V4 *, E *);
int fn_80206120(int *, int);
void fn_80137a28(T *t, s8 side);
}
static inline bool Within(Arr<Group, 9> &group, int i, f32 rangeSq) { return Sq(group[i].dist) <= rangeSq; }
static inline u8 Cost(Arr<Group, 9> &group, int i) { return group[i].cost; }
static inline bool HasT(E *t) {
    bool b = 0;
    if (t->ladder && !t->flags56c.a2) b = 1;
    return b;
}
static inline u8 Busy(O *o) {
    if (o->flags66.a3) return 1;
    return o->owner->has_goal;
}
static inline void Retarget(O *o) {
    V4 *p = &o->path_goal;
    E *t;
    o->flags66.a3 = 0;
    o->flags66.a2 = 0;
    t = o->target;
    if (t && t->flags23a.a3) {
        o->flags66.a2 = 1;
        fn_80127174(o->navigator);
    } else {
        if (t && t->flags234.a0) {
            if (!HasT(t) && !t->flags5d1.a2) {
                o->flags66.a3 = 1;
                return;
            }
        }
        if (t) fn_8008c880(o->owner->path, p, t);
    }
}
static inline u8 MinCost(T *t) {
    if (t->control->melee_flag == 1) return 0;
    u8 n = t->host->stats->preferred_pos_ref;
    if (n > 10) return 0;
    return n;
}

void fn_80137a28(T *t, s8 side) {
    if (t->target->crowd.x35 > 4) {
        fn_80138284(t, 1, 8);
        return;
    }
    t->flags7c.a1 = 0;
    f32 rangeSq;
    if (t->host->flags44c.a0) rangeSq = 9.0f;
    else if (t->host->flags44c.a1) rangeSq = 25.0f;
    else rangeSq = 100.0f;
    u8 n;
    u8 start;
    u8 any = 1;
    int slot = t->host->group;
    if ((slot >= 8 && t->host->member_count <= 1) || t->control->battle_mode_a == 2) {
        any = 0;
        n = 1;
        start = t->navigator->directionOctant;
    } else {
        switch (t->flank_type & 0x7f) {
        case 0x20:
            fn_80138284(t, 1, 8);
            return;
        case 0x40:
            if (!fn_80138284(t, 2, 6)) fn_80138284(t, 1, 7);
            return;
        case 1:
            n = 1;
            start = t->navigator->targetOctant;
            break;
        case 2:
            n = 1;
            start = (t->navigator->targetOctant + 4) & 7;
            break;
        case 8:
            any = 0;
            n = 1;
            start = t->navigator->directionOctant;
            break;
        case 0x10:
            any = 0;
            n = 2;
            start = (t->ally_octant + 4) & 7;
            break;
        case 0:    /* 0 and 4 are tested although they lead to the default (0x80137b04, 0x80137b14) */
        case 4:
        default:
            n = 4;
            any = 0;
            start = (t->navigator->directionOctant + 4) & 7;
            break;
        }
    }
    u8 best = start;
    int cost;
    int lo;
    bool stuck = false;
    u8 cur = t->navigator->directionOctant;
    Arr<Group, 9> &group = t->target->crowd.group;
    bool next = Within(group, (cur + 1) & 7, rangeSq);
    bool prev = Within(group, (cur + 7) & 7, rangeSq);
    if (Within(group, start, rangeSq)) start = cur;
    if (Within(group, cur, rangeSq)) {
        any = 1;
        cost = 100;
        if (next && prev) {
            O *o = t->steering;
            stuck = true;
            o->flags65.a0 = 1;
            o->flags65.a1 = 1;
            if (!Busy(o)) Retarget(o);
        }
    } else {
        cost = group[start].cost;
    }
    if (stuck) return;
    u8 up = start;
    u8 down = start;
    lo = MinCost(t);
    /* .s[..] here and below: the DOL takes these entries at the full offset from Body (0x80137e44 addi r0,r3,0x386),
       where Within and Cost go through the address of the array (0x80137c10, 0x8013806c addi 0x374) */
    for (int i = 0; i < n; i++) {
        if (side >= 0) {
            up = (up + 1) & 7;
            int c = t->target->crowd.group.s[up].cost;
            if ((c >= lo && c <= cost) || (cost < lo && c > cost)) {
                if (fn_801380ac(t, t->navigator->directionOctant, up, rangeSq) && c < cost) {
                    cost = c;
                    best = up;
                }
            }
        }
        if (side <= 0) {
            down = (down - 1) & 7;
            int c = t->target->crowd.group.s[down].cost;
            if ((c >= lo && c <= cost) || (cost < lo && c > cost)) {
                if (fn_801380ac(t, t->navigator->directionOctant, down, rangeSq) && c < cost) {
                    cost = c;
                    best = down;
                }
            }
        }
    }
    if (!fn_801380ac(t, t->navigator->directionOctant, best, rangeSq)) {
        any = 1;
        cost = 100;
    }
    if (cost > 1 && any) {
        u8 step;
        if ((next && prev) || (!next && !prev)) {
            if (fn_80206120(&sda_m6630, 100) > 50) step = 7;
            else step = 1;
        } else if (next) {
            step = 7;
        } else {
            step = 1;
        }
        int k = t->navigator->directionOctant;
        best = k;
        if (Sq(t->target->crowd.group.s[k].dist) <= rangeSq) cost = 100;
        else cost = t->target->crowd.group.s[k].cost;
        for (int i = 0; i < 7; i++) {
            k = (k + step) & 7;
            int c = t->target->crowd.group.s[k].cost;
            if ((c >= lo && c <= cost) || (cost < lo && c > cost)) {
                if (c < cost) {
                    cost = c;
                    best = k;
                }
            }
        }
    }
    if (t->flags7c.a3 && best == t->wanted_group) return;
    if (!t->flags7c.a3 || Cost(t->target->crowd.group, best) < Cost(t->target->crowd.group, t->wanted_group)) t->wanted_group = best;
}
