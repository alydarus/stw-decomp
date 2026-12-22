/* 80128000 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80128000 */
//CPP
/* character targeting fields (+0x328 impact_eta, +0x353 targeters, +0x358 tokens, +0x428 token_count, +0x434 attacker_num_sum) named from the AI modules spec */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"
// Picks the opponent of a fighter again: lets go of the old one (o->x2c) when the hit unit is gone, or works out whether
// it is near enough to fight. Rival() and its use are those of 801271a0.


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct Q { char p0[0x10]; u8 b10; char p11; u16 h12; };
struct R { char p0[0x73]; u8 ideal_min_attackers; s8 effective_attacker_num; }; /* battlestats_generated.h */
struct A {
    char p0[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0x233 - 0x20]; F8 flags233;
    char p234[0x310 - 0x234]; R *stats; char p314[0x31a - 0x314]; short hp; char p31c[4]; float x320;
    char p324[0x352 - 0x324]; F8 x352; char p353[0x430 - 0x353]; F8 x430; char p431[3]; u32 attacker_num_sum; struct A *x438;
    char p43c[0x520 - 0x43c]; Q *x520;
    A *Rival() const { return x438; }
};
struct B {
    char p0[0x128]; F8 x128;
    /* the pending request (a3) is taken: mark it handled (a4) */
    void Take() { x128.a4 = 1; x128.a3 = 0; }
};
struct O {
    char p0[0x24]; A *x24; B *x28; A *x2c; A *x30; char p34[4]; float x38; char p3c[4]; int x40;
    char p44[0x54 - 0x44]; float x54; char p58[4]; float x5c; char p60[0x74 - 0x60]; F8 x74;
    char p75[0x80 - 0x75]; A *x80; int x84;
};
extern "C" {
extern A *sda_m7708;
extern float sda2_m6298, sda2_m6240, sda2_m6218, sda2_m6214;
void fn_800a1580(void *, A *);
void fn_801288a8(O *);
void fn_801283a0(O *);
void fn_80128ea0(O *);
void fn_80127bf0(O *, int);
void fn_80128000(O *o);
}

/* drop the old target's count of chasers (same as in 8012ab24) */
static inline void Unlink(O *o, A *p) {
    if (p && p->x520) {
        if (o->x24->x520) p->x520->h12--;
        else p->x520->b10--;
    }
}
static inline u8 both(O *o) {
    u8 r = 0;
    if (!o->x24->flags233.a5 && !o->x2c->flags233.a5) r = 1;
    return r;
}
void fn_80128000(O *o) {
    A *p = o->x80;
    if ((p == 0 || p->flags233.a1) && p != sda_m7708) {
        A *t;
        o->x80 = 0;
        o->x84 = 0;
        if (o->x2c == 0) return;
        Unlink(o, o->x2c);
        if (o->x74.a2) {
            o->x74.a1 = 1;
            o->x74.a2 = 0;
        }
        if (o->x2c) {
            fn_800a1580(&o->x2c->stats, o->x24);
            t = o->x2c;
            u32 had = t->attacker_num_sum;
            if (had > (u32)o->x24->stats->effective_attacker_num) t->attacker_num_sum = had - o->x24->stats->effective_attacker_num;
            else t->attacker_num_sum = 0;
            t->x430.a0 = t->attacker_num_sum >= t->stats->ideal_min_attackers;
            t->x430.a1 = t->attacker_num_sum >= t->stats->ideal_min_attackers * 2;
            o->x74.a6 = 1;
            o->x38 = 0.0f;
            if (o->x2c->Rival() == o->x24) o->x2c->x438 = 0;
        }
        o->x74.a0 = 1;
        o->x30 = o->x2c;
        o->x40 = 1;
        o->x2c = 0;
        return;
    }
    if (o->x28->x128.a3) {
        u8 a = 0, b = 0;
        o->x38 = sda2_m6240;
        o->x74.a6 = 0;
        p = o->x80;
        if (p == sda_m7708 && o->x2c) {
            b = a = both(o);
        }
        if (o->x2c == 0 || o->x2c == 0) { /* tested twice in the DOL: beq at 0x80128220 then bne at 0x80128224 on the same compare */
            o->x24->x352.a2 = 1;
            a = 1;
        } else if (b) {
            o->x24->x352.a2 = 0;
        } else {
            float dz = o->x5c - p->pos_z;
            float dx = o->x54 - p->pos_x;
            float r = sda2_m6218;
            float d = dx * dx + dz * dz;
            if (p->hp < 0x32) r = sda2_m6214;
            if (d > r) {
                o->x24->x352.a2 = 0;
                a = 1;
            } else if (o->x24->x320 > r) {
                o->x24->x352.a2 = 0;
            } else {
                o->x24->x352.a2 = 1;
            }
        }
        if (a) {
            if (o->x80 != sda_m7708) fn_801288a8(o);
            else fn_801283a0(o);
        }
        if (o->x2c == 0) fn_80128ea0(o);
        o->x28->Take();
        o->x28->x128.a4 = 0;
        return;
    }
    if (o->x2c && p->hp > 0x32) fn_80127bf0(o, 0);
}
