/* nq_dtor_members3 @ 801a1b7c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first. */
#include "match/ctx.h"
typedef struct Glows {
    char p0[0x14];
    void *glow;
    void *partner;
    void *glow_order;
    void *partner_order;
    char sprites[4];
} Glows;
extern void fn_801a2fac();
extern void fn_801a3040();
void fn_80199f24(char *);
void fn_80268d78(void *);
void fn_802c2f6c(void *, void (*)());
void fn_801a1b7c(Glows *o) {
    if (o->glow) {
        fn_802c2f6c(o->glow, fn_801a3040);
        o->glow = 0;
    }
    if (o->partner) {
        fn_802c2f6c(o->partner, fn_801a2fac);
        o->partner = 0;
    }
    if (o->glow_order) {
        fn_80268d78(o->glow_order);
        o->glow_order = 0;
    }
    if (o->partner_order) {
        fn_80268d78(o->partner_order);
        o->partner_order = 0;
    }
    fn_80199f24(o->sprites);
}
