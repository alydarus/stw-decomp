/* 801b8dbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Fireballs_LaunchWithVelocity */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Character;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity();    /* 0x8003ae8c */
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8C(); virtual void f90();
    virtual void f94(); virtual void f98(); virtual void f9C(); virtual void fA0(); virtual void fA4();
    virtual void fA8(); virtual void fAC();
    virtual Character *GetCharacter();    /* table offset 0xb0 */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Missile {
    Vec4 pos, speed;
    char p20[0x18];
    f32 heading, x3c;
    Entity *owner;
    Character *target;
    char p48[0x28];
    int effect;
};
struct MissilePool { char p0[4]; };
struct MissileSystem { char p0[0x10]; MissilePool pool; };
struct World { char p0[0xe4]; char effectsE4[0x10]; char effectsF4[4]; };    /* two lists of missile effects, looked up by owner */
extern World *sda_m69c0;
struct SpriteEffects;
extern SpriteEffects *sda_m6a54;
extern "C" {
Missile *ProjectileEmitter_LaunchWithVelocity(MissilePool *, const Vec4 *at, Entity *owner, const Vec4 *speed, u8, const u8 *flags);    /* flies straight on */
int fn_8020f3f0(void *effects, const void *owner, Missile *);    /* the effect for this owner */
int SpriteEffectsManager_StartFireball(SpriteEffects *, Missile *, int kind);    /* a new effect */
}
extern "C" void Fireballs_LaunchWithVelocity(MissileSystem *s, const Vec4 *at, Entity *owner, const Vec4 *speed, u8 x) {
    Missile *m = ProjectileEmitter_LaunchWithVelocity(&s->pool, at, owner, speed, x, 0);
    if (m) {
        if (owner->GetCharacter()) m->effect = fn_8020f3f0(sda_m69c0->effectsF4, owner->GetCharacter(), m);
        else m->effect = SpriteEffectsManager_StartFireball(sda_m6a54, m, 1);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, x4, Shared_Character, x4) && AT(Entity, x6, Shared_Character, uid) && AT(Entity, x8, Shared_Character, x8) &&
    AT(Entity, parent, Shared_Character, parent) && AT(Entity, x10, Shared_Character, set_control_id) && AFTER(Entity, x10, Shared_Character, ent_flags));

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, x4, Shared_Character, x4) && AT(Entity, x6, Shared_Character, uid) && AT(Entity, x8, Shared_Character, x8) &&
    AT(Entity, parent, Shared_Character, parent) && AT(Entity, x10, Shared_Character, set_control_id) && AFTER(Entity, x10, Shared_Character, ent_flags));
