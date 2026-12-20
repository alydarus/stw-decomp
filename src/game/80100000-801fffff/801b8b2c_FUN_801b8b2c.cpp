/* 801b8b2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b8b2c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Character;
struct Entity;
struct Missile {
    Vec4 pos, speed;
    char p20[0x18];
    f32 heading, x3c;
    Entity *owner;
    Character *target;
    char p48[0x28];
    int effect;
};
struct MissilePool;
struct SpriteEffects;
extern SpriteEffects *sda_m6a54;
extern "C" {
Missile *fn_801b7a48(MissilePool *, const Vec4 *at, Entity *owner, Entity *target, u8, const u8 *flags, f32 spread);    /* aims at an entity */
int fn_80194e68(SpriteEffects *, Missile *, int kind);    /* a new effect */
}
extern "C" void fn_801b8b2c(MissilePool *pool, const Vec4 *at, Entity *owner, Entity *target, u8 x, f32 spread) {
    Missile *m = fn_801b7a48(pool, at, owner, target, x, 0, spread);
    if (m) m->effect = fn_80194e68(sda_m6a54, m, 1);
}
