/* 801e6eec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801e6eec; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h gives the manager, character and stats fields. 801e66ec
   compares both timers with zero, checks +0x64 before the grab roll, and resets
   +0x68 on attack. It reads Place.position and chance. 801e72d8 counts hits.
   801e7098 passes +0x70 to Charge::Update (801e5bd8, full and gauge). */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BattleStats { char p[0x5c]; s8 mullered_block_count; };
struct Character {
    char p[0x14];
    float pos[4];
    char p24[0x254 - 0x24];
    int activityId;
    char p2[0x30c - 0x258];
    B8 f30c;
    char p3[3];
    BattleStats *stats;
};
struct CombatManager {
    char p[0xd0];
    u32 posted_types;
    int pump_mask;
    char p2[0xdd - 0xd8];
    u8 ring_live;
    char p3[0x118 - 0xde];
    float frame_time;
};
extern "C" void fn_801e72d8(void *);
extern "C" void fn_801e72cc(void *);
extern "C" void fn_8018072c(H *, void *);
extern "C" void fn_80180b20(H *, void *);
extern "C" void fn_8006ae48(void *, Character *, float *, float, int, int);
extern char D_8035b330[];
struct Place { char p0[0x54]; float position[4]; };
struct T {
    char p0[0x28];
    CombatManager *manager;
    Character *fighter;
    Place *place;
    char p34[0x3c - 0x34];
    void *target;
    char p40[0x64 - 0x40];
    float grabTimer, attackTimer, chance;
    char p70[0x80 - 0x70];
    float full, gauge;
    char p88[0xa4 - 0x88];
    s8 hitCount;
    B8 fa5;
    char pa6[2];
    H h;
};
extern "C" void fn_801e6eec(T *t) {
    CombatManager *c = t->manager;
    c->pump_mask = 6;
    s8 v = (c->posted_types & 6) ? c->ring_live : 0;
    if (v) fn_801e72d8(t);
    fn_801e72cc(t);
    if (t->h.obj) fn_8018072c(&t->h, t->fighter->pos);
    Character *o = t->fighter;
    if (o->f30c.b0 || o->activityId == 0x39) {
        if (!t->fa5.b0) {
            t->chance = 0.3333f;
            t->fa5.b0 = 1;
            if (t->h.obj) fn_80180b20(&t->h, t->fighter->pos);
        } else if (t->hitCount >= o->stats->mullered_block_count) {
            t->gauge = t->full;
        }
    } else if (t->gauge >= t->full) {
        if (t->h.obj) fn_8018109c(&t->h);
        t->fa5.b0 = 0;
        t->hitCount = 0;
    }
    if (!t->fighter->f30c.b1) t->grabTimer -= t->manager->frame_time;
    t->attackTimer -= t->manager->frame_time;
    if (t->target) fn_8006ae48(D_8035b330, t->fighter, t->place->position, 10.0f, 7, 9);
}
