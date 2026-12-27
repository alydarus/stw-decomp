/* 80196c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartImpactExplosionMode2; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* impact (+0x1f6c): 80192a3c builds it as effect type 7, which 80193aec names "impact"; the debug overlay
   8019ad50 prints its counts as "Impacts", and its loader 8019d244 is in "environment_effects.cpp". */
#include "match/ctx.h"
#include "include/shared/limits.h"
/* [FP-SOUP1] clean rewrite in the style of exact sibling 80197770: colour copied to a second C3 (d = c) after the V4 stores, impact reloaded into q right before the call (the u8 copy blocks the load from moving up). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b; } C3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x28]; } X;
typedef struct { char p[SPRITE_EFFECTS_AT(0x1f6c)]; void *impact; } SpriteEffectsManager;
extern char sda_m6630;
const C3 sda2_m54d0 = { 17, 15, 10 };
const float sda2_m5330 = 0.0f;
extern float Rng_float(void *);
extern X *__ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(X *, C3 *, const float *, int, V4 *, float, float, float);
extern void Add__10ImpactPoolFPvRC12ImpactConfig(void *, void *, X *);
void SpriteEffectsManager_StartImpactExplosionMode2(SpriteEffectsManager *o, void *a, float f1, float f2) {
    if (o->impact != 0) {
        C3 c = sda2_m54d0;
        float y, x, z;
        V4 v;
        X b;
        C3 d;
        x = 1.0f + Rng_float(&sda_m6630);
        y = 1.0f + Rng_float(&sda_m6630);
        z = 1.0f + Rng_float(&sda_m6630);
        v.x = z;
        v.y = y;
        v.z = x;
        d = c;
        {
            void *q = o->impact;
            Add__10ImpactPoolFPvRC12ImpactConfig(q, a, __ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(&b, &d, &sda2_m5330, 0, &v, f2, f1, 1.0f));
        }
    }
}
