/* PickupPool_AttachTrail @ 801a1e6c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of an idx_trick match)
 * Same two-pool object as PickupPool_Stop (0x5c-byte elements at +0x14; 0x1e0-byte partners counted at +0x10 and listed
 * at +0x20). If a partner is available (+0x10 < +0x8) and element k is free (id == -1), it binds the next listed
 * partner to the element (PickupTrail_AttachToGlow), copies the partner's id into the element and bumps the count.
 * Grey decision: the element id is reached through an inline returning &e->id, used for both the test and the store.
 * Evidence: the DOL folds the store offset into the index (addi off+0xc, then stwx at 0x801a1ebc/0x801a1ed4) while the
 * test uses add+disp (0x801a1e98/0x801a1e9c); plain member access gives add+disp for both.
 * 801a2444 stores the element at partner+0x1dc; 801a2470 returns its id. This caller reloads the id at 801a1ed0. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct E { char p0[0xc]; int id; char p10[0x5c - 0x10]; } E;
typedef struct B { char p0[4]; int id; char p8[0x1e0 - 8]; } B;
typedef struct O {
    char p0[8];
    int trail_capacity;
    int glows_used;
    int trails_used;
    E *glow;
    B *trail;
    E **glow_order;
    B **trail_order;
} O;

static inline int *id_of(E *e) { return &e->id; }
extern "C" s32 PickupTrail_AttachToGlow(B *b, E *e);

extern "C" void AttachTrail__10PickupPoolFi(O *o, int k)
{
    if (o->trails_used < o->trail_capacity && *id_of(&o->glow[k]) == -1) {
        PickupTrail_AttachToGlow(o->trail_order[o->trails_used], &o->glow[k]);
        *id_of(&o->glow[k]) = o->trail_order[o->trails_used]->id;
        o->trails_used++;
    }
}
