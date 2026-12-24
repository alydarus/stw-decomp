/* PriestessSprite_FadeAlpha @ 801a467c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   One sprite of the "app_priestess" effect. 0x801a3ce0 counts +0x4 down from +0x8 once a frame and uses the result as alpha. */
#include "match/ctx.h"
typedef struct SpriteState {
    char p0[4];
    s32 frames_left;
    s32 frames;
    f32 xc;
    u8 alpha;
    char p11[3];
    f32 alpha_step, alpha_rest;
    f32 size_step, size_rest;
    f32 angle_step, angle_rest;
} SpriteState;
u8 PriestessSprite_FadeAlpha(SpriteState *s) {
    return (u8)(s32)(s->xc * ((f32)s->frames_left / (f32)s->frames));
}
