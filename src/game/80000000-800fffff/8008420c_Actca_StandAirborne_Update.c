/* Actca_StandAirborne_Update @ 8008420c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actca_StandAirborne_Update; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 803181f8 + 0xc. 80084014 sets +0x10 and copies the position at +0x14 passed to 80045e44.
 * Character fields follow character_generated.h and 800431b0. Original 800842c8 stores incoming f31 as vel.w without assigning it. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
typedef struct Activity_803181f8 {
    ActivityData base;
    u8 first_update;
    char p11[3];
    V4 pos;
} Activity_803181f8;
extern void Character_SetInvincible(Character *, int);
extern void Character_Teleport(Character *, V4 *, int);
static inline void blk(Activity_803181f8 *o, int z, int one, float w) {
    o->base.owner->flags236.b2 = z;
    o->base.owner->flags233.b7 = z;
    o->base.owner->flags233.b6 = z;
    set4(&o->base.owner->vel, 0.0f, 0.0f, 0.0f, w);
    o->base.owner->state30c.b6 = one;
    Character_Teleport(o->base.owner, &o->pos, 1);
}
void Update__19Actca_StandAirborneFv(Activity_803181f8 *o) {
    float w;
    if (o->first_update) {
        o->first_update = 0;
        return;
    }
    if (o->base.flags.byte.hi.b2) return;
    {
        Character *e = o->base.owner;
        e->flags234.b0 = 1;
        e->hang_time = 0;
    }
    Character_SetInvincible(o->base.owner, 1);
    blk(o, 0, 1, w);
    o->base.owner->flags236.b7 = 1;
    o->base.owner->flags233.b6 = 1;
    o->base.owner->flags236.b2 = 1;
    Character_SetInvincible(o->base.owner, 0);
    o->base.owner->flags234.b0 = 0;
    o->base.flags.byte.hi.b2 = 1;
    o->base.flags.byte.hi.b1 = 1;
}
