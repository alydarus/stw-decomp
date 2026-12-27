/* PickupPool_Stop @ 801a1fc4  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
 * Written from the binary; both live-list removals are the removal body of 80214174 (this lot), here for two
 * pools: the element first releases its 0x1e0-byte partner (PickupTrail_ReleaseSprites + removal), then itself (PickupGlow_ReleaseSprites + removal). */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" {
/* Two pools side by side: 0x5c-byte elements (count +0xc, array +0x14, live list +0x1c) and
   0x1e0-byte elements (count +0x10, array +0x18, live list +0x20). */
typedef struct { char p0[0xc]; int xc; char p10[0x5c - 0x10]; } E_801a1fc4;
typedef struct { char p0[0x1e0]; } B_801a1fc4;
typedef struct {
    char p0[0xc];
    int xc;
    int partners_used;
    E_801a1fc4 *glow;
    B_801a1fc4 *partner;
    E_801a1fc4 **glow_order;
    B_801a1fc4 **partner_order;
} O_801a1fc4;

void PickupTrail_ReleaseSprites(B_801a1fc4 *);
void PickupGlow_ReleaseSprites(E_801a1fc4 *);

static inline void unlist_b_801a1fc4(O_801a1fc4 *o, int k) {
    int n = o->partners_used;
    int i;
    for (i = 0; i < n; i++) {
        if (o->partner_order[i] == &o->partner[k]) {
            o->partners_used--;
            if (i != o->partners_used) {
                B_801a1fc4 *last = o->partner_order[o->partners_used];
                o->partner_order[o->partners_used] = o->partner_order[i];
                o->partner_order[i] = last;
            }
            break;
        }
    }
}

static inline void unlist_e_801a1fc4(O_801a1fc4 *o, int k) {
    int n = o->xc;
    int i;
    for (i = 0; i < n; i++) {
        if (o->glow_order[i] == &o->glow[k]) {
            o->xc--;
            if (i != o->xc) {
                E_801a1fc4 *last = o->glow_order[o->xc];
                o->glow_order[o->xc] = o->glow_order[i];
                o->glow_order[i] = last;
            }
            break;
        }
    }
}

static inline void free_b_801a1fc4(O_801a1fc4 *o, E_801a1fc4 *e) {
    if (e->xc != -1) {
        int b = e->xc;
        PickupTrail_ReleaseSprites(&o->partner[b]);
        unlist_b_801a1fc4(o, b);
        e->xc = -1;
    }
}
}
struct PickupPool : EffectPool {    /* its class table, 8032e9d4, is written with this source */
    virtual void Stop(int index);                                 /* 801a1fc4 */
    virtual void AttachTrail(int index);                          /* 801a1e6c */
    virtual void DetachTrail(int index);                          /* 801a1ef8 */
};
void PickupPool::Stop(int k) {
    O_801a1fc4 *o = (O_801a1fc4 *)this;
    free_b_801a1fc4(o, &o->glow[k]);
    PickupGlow_ReleaseSprites(&o->glow[k]);
    unlist_e_801a1fc4(o, k);
}
