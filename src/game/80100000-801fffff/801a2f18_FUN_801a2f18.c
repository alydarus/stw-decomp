/* FUN_801a2f18 @ 801a2f18  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   The 64 bytes at +0x8c are the ones that 0x801a27cc counts down for each sprite. */
#include "match/ctx.h"
typedef struct Partner {
    char p0[0x8C];
    s8 life[64];
    void *sprite[64];
    f32 pos[4];
    void *glow;
} Partner;
extern void fn_801a2fa8(void);
extern void fn_801a2f6c(void);
extern void fn_802c3060(void *, void *, void *, u32, u32);

Partner *fn_801a2f18(Partner *p) {
    fn_802c3060(p->life, fn_801a2fa8, fn_801a2f6c, 1, 64);
    p->glow = 0;
    return p;
}
