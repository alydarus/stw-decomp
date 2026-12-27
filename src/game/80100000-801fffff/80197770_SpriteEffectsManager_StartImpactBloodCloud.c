/* 80197770 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_StartImpactBloodCloud; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* impact (+0x1f6c): 80192a3c builds it as effect type 7, which 80193aec names "impact"; the debug overlay
   8019ad50 prints its counts as "Impacts", and its loader 8019d244 is in "environment_effects.cpp". */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b; } C3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x28]; } X;
typedef struct { char p[SPRITE_EFFECTS_AT(0x1f6c)]; void *impact; } SpriteEffectsManager;
extern const C3 sda2_m2100;
const float sda2_m52f8 = 0.0f;
extern X *__ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(X *, C3 *, const float *, int, V4 *, float, float, float);
extern void Add__10ImpactPoolFPvRC12ImpactConfig(void *, void *, X *);
void SpriteEffectsManager_StartImpactBloodCloud(SpriteEffectsManager *o, void *a, const C3 *col) {
    void *q = o->impact;
    if (q != 0) {
        int r = 0.75f * col->r;
        u8 g = 0.75f * col->g;
        u8 bb = 0.75f * col->b;
        C3 c = sda2_m2100;
        V4 v;
        X b;
        C3 d;
        c.r = r;
        c.g = g;
        c.b = bb;
        d = c;
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        Add__10ImpactPoolFPvRC12ImpactConfig(q, a, __ct__12ImpactConfigFRC5ColorRC5ShapeiRC4Vec4fff(&b, &d, &sda2_m52f8, 0, &v, 0.1f, 0.85f, 1.0f));
    }
}
