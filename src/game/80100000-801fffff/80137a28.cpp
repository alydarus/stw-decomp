/* 80137a28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80137a28 */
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
    char p0[0x310]; Info *stats; char p314[0x42c - 0x314]; u32 x42c; char p430[0x444 - 0x430]; u8 x444; char p445[0x44c - 0x445]; F8 x44c;
};
struct Mode { char p0[0x11c]; int melee_flag; char p120[0x134 - 0x120]; int battle_mode_a; };
struct Dir { char p0[0xc4]; u8 xc4; u8 xc5; };
/* E, O and the helpers Busy, HasT, Retarget: as in exact sibling 80135100 */
struct E {
    char p0[0x234]; F8 flags234; char p235[0x23a - 0x235]; F8 flags23a; char p23b[0x450 - 0x23b]; char x450[0x4fb - 0x450]; u8 x4fb;
    char p4fc[0x564 - 0x4fc]; void *x564; char p568[4]; F8 x56c; char p56d[0x5d1 - 0x56d]; F8 x5d1;
};
struct O { char p0[0x24]; E *x24; char p28[4]; void *x2c; V4 x30; V4 x40; E *x50; char p54[0x65 - 0x54]; F8 x65; F8 x66; };
struct T {
    char p0[0x28]; Mode *control; Control *x2c; Dir *x30; O *x34; char p38[4]; Body *x3c; char p40[0x7c - 0x40];
    F8 x7c; u8 x7d; char p7e[2]; u8 x80; u8 x81;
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
    if (t->x564 && !t->x56c.a2) b = 1;
    return b;
}
static inline u8 Busy(O *o) {
    if (o->x66.a3) return 1;
    return o->x24->x4fb;
}
static inline void Retarget(O *o) {
    V4 *p = &o->x40;
    E *t;
    o->x66.a3 = 0;
    o->x66.a2 = 0;
    t = o->x50;
    if (t && t->flags23a.a3) {
        o->x66.a2 = 1;
        fn_80127174(o->x2c);
    } else {
        if (t && t->flags234.a0) {
            if (!HasT(t) && !t->x5d1.a2) {
                o->x66.a3 = 1;
                return;
            }
        }
        if (t) fn_8008c880(o->x24->x450, p, t);
    }
}
static inline u8 MinCost(T *t) {
    if (t->control->melee_flag == 1) return 0;
    u8 n = t->x2c->stats->preferred_pos_ref;
    if (n > 10) return 0;
    return n;
}

void fn_80137a28(T *t, s8 side) {
    if (t->x3c->crowd.x35 > 4) {
        fn_80138284(t, 1, 8);
        return;
    }
    t->x7c.a1 = 0;
    f32 rangeSq;
    if (t->x2c->x44c.a0) rangeSq = 9.0f;
    else if (t->x2c->x44c.a1) rangeSq = 25.0f;
    else rangeSq = 100.0f;
    u8 n;
    u8 start;
    u8 any = 1;
    int slot = t->x2c->x444;
    if ((slot >= 8 && t->x2c->x42c <= 1) || t->control->battle_mode_a == 2) {
        any = 0;
        n = 1;
        start = t->x30->xc5;
    } else {
        switch (t->x80 & 0x7f) {
        case 0x20:
            fn_80138284(t, 1, 8);
            return;
        case 0x40:
            if (!fn_80138284(t, 2, 6)) fn_80138284(t, 1, 7);
            return;
        case 1:
            n = 1;
            start = t->x30->xc4;
            break;
        case 2:
            n = 1;
            start = (t->x30->xc4 + 4) & 7;
            break;
        case 8:
            any = 0;
            n = 1;
            start = t->x30->xc5;
            break;
        case 0x10:
            any = 0;
            n = 2;
            start = (t->x81 + 4) & 7;
            break;
        case 0:    /* 0 and 4 are tested although they lead to the default (0x80137b04, 0x80137b14) */
        case 4:
        default:
            n = 4;
            any = 0;
            start = (t->x30->xc5 + 4) & 7;
            break;
        }
    }
    u8 best = start;
    int cost;
    int lo;
    bool stuck = false;
    u8 cur = t->x30->xc5;
    Arr<Group, 9> &group = t->x3c->crowd.group;
    bool next = Within(group, (cur + 1) & 7, rangeSq);
    bool prev = Within(group, (cur + 7) & 7, rangeSq);
    if (Within(group, start, rangeSq)) start = cur;
    if (Within(group, cur, rangeSq)) {
        any = 1;
        cost = 100;
        if (next && prev) {
            O *o = t->x34;
            stuck = true;
            o->x65.a0 = 1;
            o->x65.a1 = 1;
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
            int c = t->x3c->crowd.group.s[up].cost;
            if ((c >= lo && c <= cost) || (cost < lo && c > cost)) {
                if (fn_801380ac(t, t->x30->xc5, up, rangeSq) && c < cost) {
                    cost = c;
                    best = up;
                }
            }
        }
        if (side <= 0) {
            down = (down - 1) & 7;
            int c = t->x3c->crowd.group.s[down].cost;
            if ((c >= lo && c <= cost) || (cost < lo && c > cost)) {
                if (fn_801380ac(t, t->x30->xc5, down, rangeSq) && c < cost) {
                    cost = c;
                    best = down;
                }
            }
        }
    }
    if (!fn_801380ac(t, t->x30->xc5, best, rangeSq)) {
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
        int k = t->x30->xc5;
        best = k;
        if (Sq(t->x3c->crowd.group.s[k].dist) <= rangeSq) cost = 100;
        else cost = t->x3c->crowd.group.s[k].cost;
        for (int i = 0; i < 7; i++) {
            k = (k + step) & 7;
            int c = t->x3c->crowd.group.s[k].cost;
            if ((c >= lo && c <= cost) || (cost < lo && c > cost)) {
                if (c < cost) {
                    cost = c;
                    best = k;
                }
            }
        }
    }
    if (t->x7c.a3 && best == t->x7d) return;
    if (!t->x7c.a3 || Cost(t->x3c->crowd.group, best) < Cost(t->x3c->crowd.group, t->x7d)) t->x7d = best;
}
