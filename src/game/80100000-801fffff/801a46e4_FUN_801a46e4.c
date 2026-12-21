/* FUN_801a46e4 @ 801a46e4  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_priestess" (0x801a3474): objects of 0x1a98 bytes with 128 sprites in 8 pages. The 0x2c-byte records are read by 0x801a4580 .. 0x801a467c.
   0x801a3ce0 indexes the sprite handles with the 128-entry order array. 0x801a3af0 reads the pool at +0x1a40.
   falloff: 0x80199c64 takes strength, square of the far distance, square of the near distance. */
#include "match/ctx.h"
typedef struct SpriteState { char p0[0x2C]; } SpriteState;
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Falloff { f32 strength, far_sq, near_sq; } Falloff;
typedef struct Effect {
    char p0[0x40];
    SpriteState state[128];
    void *sprite[128];
    s32 order[128];
    void *pool;
    Vec4 corner;
    Vec4 size;
    Falloff falloff;
    char p1a70[0x1A98 - 0x1A70];
} Effect;
extern void fn_801a4798(void);
extern void fn_801a475c(void);
extern void fn_802c3060(void *, void *, void *, u32, u32);

Effect *fn_801a46e4(Effect *e) {
    fn_802c3060(e->state, fn_801a4798, fn_801a475c, sizeof(SpriteState), 128);
    e->corner.x = 0.0f;
    e->corner.y = 0.0f;
    e->corner.z = 0.0f;
    e->size.x = 0.0f;
    e->size.y = 0.0f;
    e->size.z = 0.0f;
    e->falloff.near_sq = 0.0f;
    e->falloff.far_sq = 0.0f;
    e->falloff.strength = 1.0f;
    return e;
}
