/* PriestessSprite_StepAlpha @ 801a4620  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   One sprite of the "app_priestess" effect. 0x801a3ce0 adds the result to the alpha of the sprite page (0x80220e98).
   The step for each frame and the part below one that is kept for the next. */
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
u8 PriestessSprite_StepAlpha(SpriteState *s) {
    f32 t = s->alpha_step + s->alpha_rest;
    s32 i = (s32)t;
    s8 r = i;
    s->alpha_rest = t - (f32)r;
    s->alpha += r;
    return s->alpha;
}
