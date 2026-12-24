/* Update__15Entity_8031B72CFv @ 80099ad0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class of the entity type 51 (loader 8026b5ec), vtable 0x8031B72C. Update: slot +0x120, which 800670c0 calls for every entity of the update list.
   Members by what the code does with them (GC addresses): position from slot +0x98 after the lookup at 80099978 and the squared distance of 80098fdc; radius
   the range handed to 80098fdc, 80216e04 and 8005008c; wave grows by 60 a second until it passes radius (80099d30);
   blast_time - 80099900 returns the time left to it, and the wave starts 0.5 after it; effect_time and tick_time are the
   times at which 80099ad0 shows the effect and repeats the warning.
   At the end 8005008c is called for the character at sda_m6838. The two differences are arrays because the DOL keeps them
   on the stack; the second is stored at 80099da0..80099db4 and never read. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    Vec4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}    /* with a constructor the copy goes through the FPRs (80099b2c) */
};
struct Vec3 { f32 x, y, z; };
struct Entity;
struct Character {
    char p0[0x14];
    Vec4 position;
};
struct Effect {
    virtual ~Effect();
    virtual void v1(); virtual void v2();
    virtual void v3(Vec4 *at, int);    /* vtable slot +0x14 */
};
struct Camera { char p0[0x10]; Vec4 position; };
struct Effect_80217a68 { char p0[0x900]; };
/* Effect_80217a68: constructor 80217a68, destructor 80217844, stride 0x900 at the call site.
   0x80216f88 hands out the next unused one and returns its number, -1 when all are in use; 0x80217314 takes all back */
struct EffectPool { char p0[0x10]; int size, used; Effect_80217a68 *items; Effect_80217a68 **order; };
extern "C" int fn_80216f88(EffectPool *, int);
extern "C" f32 fn_80216e04(Effect_80217a68 *, const Vec4 *at, Character *, f32 lo, f32 hi);
struct World {
    char p0[0x74];
    EffectPool effects;
    /* 80099928 has the same steps, with the -1 */
    f32 StartEffect(const Vec4 *at, Character *c, f32 lo, f32 hi) {
        int i = fn_80216f88(&effects, 0);
        if (i != -1) return fn_80216e04(&effects.items[i], at, c, lo, hi);
        return -1.0f;
    }
};
extern "C" World *sda_m69c0;
struct Entity_8031B72C {    /* vtable 0x8031B72C */
    char p0[0x14];
    Entity_8031B72C *prev, *next;
    u8 active;
    Vec4 position;
    f32 tick_time, effect_time, blast_time;
    u32 target_id;
    Entity *target;
    f32 radius;
    f32 wave;
    Bits flags4c;
    Effect *effect;
    void Update();    /* vtable slot +0x120 */
};
extern "C" {
extern f32 D_80360434[];    /* [0] is the current time, [1] the length of a frame */
extern char D_803af484[];
extern struct { char p0[0x5c]; Camera *x5c; } D_803a871c;
extern char D_80358f58[];
extern Vec4 D_8038b5dc;    /* 0, 0, 0 (8009a6fc) */
extern Character *sda_m7708;    /* the player */
extern Character *sda_m6838;
extern signed char sda_m72c4;
extern f32 sda_m72c8;
void fn_8020468c(void *, int, Vec4 *at);
void Ent_MEDUSA_BLAST_HitBodies(Entity_8031B72C *, int mode, f32 range);
void ActiveCharacters_RumbleLong(void *);
void Entity_remove_from_update_list(Entity_8031B72C *);    /* takes it out of the update list */
void Character_KillToStone(Character *, Entity_8031B72C *, f32, f32);
}
/* the character of the tactical module 0x80331764: set at 0x801e0234, cleared by the destructor 0x801e03c4 */
static inline Character *ModuleCharacter() { return sda_m6838; }
void Entity_8031B72C::Update() {
    if (!flags4c.b4 && D_80360434[0] > blast_time - 4.0f) {
        flags4c.b4 = 1;
        if (effect) {
            Vec4 at = position;
            at.y = sda_m7708->position.y;
            effect->v3(&at, 0);
        }
    }
    if (!flags4c.b7 && D_80360434[0] > tick_time) {
        fn_8020468c(D_803af484, 0x81, &position);
        tick_time = 1.0f + D_80360434[0];
        Ent_MEDUSA_BLAST_HitBodies(this, 0, radius);
    }
    if (!flags4c.b3) {
        if (D_80360434[0] > effect_time) {
            flags4c.b3 = 1;
            Character *c;
            if ((c = ModuleCharacter()) != 0) position = D_8038b5dc;
            sda_m69c0->StartEffect(&position, c, radius, 4.0f);
        }
    } else {
        if (!sda_m72c4) {
            sda_m72c8 = 0.5f;
            sda_m72c4 = 1;
        }
        if (D_80360434[0] > blast_time + sda_m72c8) {
            if (!flags4c.b5) {
                f32 to_camera[4];
                Vec3 *v = (Vec3 *)to_camera;
                Camera *camera = D_803a871c.x5c;
                v->y = camera->position.y - position.y;
                v->z = camera->position.z - position.z;
                v->x = camera->position.x - position.x;
                if (v->x * v->x + v->y * v->y + v->z * v->z < radius * radius) ActiveCharacters_RumbleLong(D_80358f58);
            }
            flags4c.b5 = 1;
            wave = 60.0f * D_80360434[1] + wave;
            if (wave > radius) {
                Ent_MEDUSA_BLAST_HitBodies(this, 1, radius);
                target = 0;
                Entity_remove_from_update_list(this);
                Character *c = ModuleCharacter();
                if (c) {
                    f32 to_character[4];
                    Vec3 *v = (Vec3 *)to_character;
                    v->z = c->position.z - position.z;
                    v->y = c->position.y - position.y;
                    v->x = c->position.x - position.x;
                    Character_KillToStone(c, this, 0.0f, radius);
                }
            } else {
                Ent_MEDUSA_BLAST_HitBodies(this, 1, wave);
            }
        } else if (!flags4c.b7 && D_80360434[0] > blast_time) {
            Ent_MEDUSA_BLAST_HitBodies(this, 2, 0.5f * radius);
            flags4c.b7 = 1;
        }
    }
}
