/* Actca_StandAirborne_Update @ 8008420c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actca_StandAirborne_Update; polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra) */
/* 803181f8 + 0xc. 80084014 sets +0x10 and copies the position at +0x14 passed to 80045e44.
 * Character fields follow character_generated.h and 800431b0. Original 800842c8 stores incoming f31 as vel.w without assigning it. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct Vec4 { float x, y, z, w; } Vec4;
static inline void set4(Vec4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
typedef struct Character {
    char p[0x24];
    Vec4 vel;
    char p34[0x233 - 0x34];
    F8 flags233, flags234;
    char p235;
    F8 flags236;
    char p237[0x240 - 0x237];
    signed char hang_time;
    char p241[0x30c - 0x241];
    F8 state30c;
} Character;
typedef struct Activity_803181f8 {
    F8 flags;
    char p1[3];
    Character *owner;
    char p8[8];
    u8 first_update;
    char p11[3];
    Vec4 pos;
} Activity_803181f8;
extern void Character_SetInvincible(Character *, int);
extern void Character_Teleport(Character *, Vec4 *, int);
static inline void blk(Activity_803181f8 *o, int z, int one, float w) {
    o->owner->flags236.c = z;
    o->owner->flags233.h = z;
    o->owner->flags233.g = z;
    set4(&o->owner->vel, 0.0f, 0.0f, 0.0f, w);
    o->owner->state30c.g = one;
    Character_Teleport(o->owner, &o->pos, 1);
}
void Actca_StandAirborne_Update(Activity_803181f8 *o) {
    float w;
    if (o->first_update) {
        o->first_update = 0;
        return;
    }
    if (o->flags.c) return;
    {
        Character *e = o->owner;
        e->flags234.a = 1;
        e->hang_time = 0;
    }
    Character_SetInvincible(o->owner, 1);
    blk(o, 0, 1, w);
    o->owner->flags236.h = 1;
    o->owner->flags233.g = 1;
    o->owner->flags236.c = 1;
    Character_SetInvincible(o->owner, 0);
    o->owner->flags234.a = 0;
    o->flags.c = 1;
    o->flags.b = 1;
}
