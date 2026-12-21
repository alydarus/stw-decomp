/* FUN_801a1548 @ 801a1548  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The material names of this effect are app_fire with 32 sprites and app_smoke with 64 (table 0x80300978, read by 0x8019f480).
   corner and size: 0x8019fd78 sets the box. falloff: 0x80199c64 takes strength, square of the far distance, square of the near distance. */
#include "match/ctx.h"
typedef struct SpriteSlot { char p0[8]; } SpriteSlot;
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Falloff { f32 strength, far_sq, near_sq; } Falloff;
typedef struct Effect {
    char p0[0x24];
    SpriteSlot fire[32];
    SpriteSlot smoke[64];
    Vec4 corner;
    Vec4 size;
    Falloff falloff;
    char p350[0x374 - 0x350];
} Effect;
extern void fn_801a165c(void);
extern void fn_801a1620(void);
extern void fn_801a161c(void);
extern void fn_801a15e0(void);
extern void fn_802c3060(void *, void *, void *, u32, u32);

Effect *fn_801a1548(Effect *e) {
    fn_802c3060(e->fire, fn_801a165c, fn_801a1620, sizeof(SpriteSlot), 32);
    fn_802c3060(e->smoke, fn_801a161c, fn_801a15e0, sizeof(SpriteSlot), 64);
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
