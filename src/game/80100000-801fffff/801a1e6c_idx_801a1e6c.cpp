/* idx_801a1e6c @ 801a1e6c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of an idx_trick match); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
 * Same two-pool object as fn_801a1fc4 (0x5c-byte elements at +0x14; 0x1e0-byte partners counted at +0x10 and listed
 * at +0x20). If a partner is available (+0x10 < +0x8) and element k is free (id == -1), it binds the next listed
 * partner to the element (FUN_801a243c), copies the partner's id into the element and bumps the count.
 * Grey decision: the element id is reached through an inline returning &e->id, used for both the test and the store.
 * Evidence: the DOL folds the store offset into the index (addi off+0xc, then stwx at 0x801a1ebc/0x801a1ed4) while the
 * test uses add+disp (0x801a1e98/0x801a1e9c); plain member access gives add+disp for both.
 * 801a2444 stores the element at partner+0x1dc; 801a2470 returns its id. This caller reloads the id at 801a1ed0. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct E { char p0[0xc]; int id; char p10[0x5c - 0x10]; } E;
typedef struct B { char p0[4]; int id; char p8[0x1e0 - 8]; } B;
typedef struct O {
    char p0[8];
    int x8;
    int xc;
    int partners_used;
    E *glow;
    B *partner;
    E **glow_order;
    B **partner_order;
} O;

static inline int *id_of(E *e) { return &e->id; }
extern "C" s32 FUN_801a243c(B *b, E *e);

extern "C" void idx_801a1e6c(O *o, int k)
{
    if (o->partners_used < o->x8 && *id_of(&o->glow[k]) == -1) {
        FUN_801a243c(o->partner_order[o->partners_used], &o->glow[k]);
        *id_of(&o->glow[k]) = o->partner_order[o->partners_used]->id;
        o->partners_used++;
    }
}
