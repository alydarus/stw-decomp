/* BangEffect_ctor @ 8024dbd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Constructor of one item of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c). 8024d0d8 walks the two
   arrays. 8030c388 lists 32 app_projectile and 2 app_smoke sprites (8024c3e8, 8024c8f8).
   8024ca60 makes corner (the place minus 4) and extent (8), and 8024cb14 stores them here. */
#include "match/ctx.h"
extern char BangParticle_ctor[];
extern char BangParticle_dtor[];
extern char BangSmoke_ctor[];
extern char BangSmoke_dtor[];
void __construct_array(void *, char *, char *, s32, s32);
typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    char p0[0x1c];
    Vec3 corner;
    f32 x28;
    Vec3 extent;
    s32 x38;
    char projectiles[32][0x10];
    char smoke[2][0x20];
} Item;
Item *BangEffect_ctor(Item *item) {
    f32 zero = 0.0f;
    item->corner.x = zero;
    item->corner.y = zero;
    item->corner.z = zero;
    item->extent.x = zero;
    item->extent.y = zero;
    item->extent.z = zero;
    __construct_array(item->projectiles, BangParticle_ctor, BangParticle_dtor, 0x10, 0x20);
    __construct_array(item->smoke, BangSmoke_ctor, BangSmoke_dtor, 0x20, 2);
    return item;
}
