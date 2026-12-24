/* 801b7c90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ProjectileEmitter_LaunchWithVelocity; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801b8050 returns the projectile. 801bb320 gives its position, velocity, yaw,
 * pitch, owner and unit layout. 801b7ddc reads the flags at +0x64. */
//CPP
#include "match/ctx.h"

/* Takes a free entry from the pool a and sets it up: position, owner object, direction, heading (atan2 of x and z) and
   flags; the four flag bits are copied from *fl, or cleared without it. Returns the entry, or 0 when the pool is full. */
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { float x, y, z, w; };
struct Projectile {
    V4 pos, vel;
    char p20[0x38 - 0x20];
    float yaw, pitch;
    void *owner;
    void *unit;
    char p48[0x64 - 0x48];
    F8 flags;

    void setFlags(const F8 *fl) {
        if (fl) {
            flags.b1 = fl->b0;
            flags.b2 = fl->b1;
            flags.b3 = fl->b2;
            flags.b4 = fl->b3;
        } else {
            flags.b1 = 0;
            flags.b2 = 0;
            flags.b3 = 0;
            flags.b4 = 0;
        }
    }
};
extern "C" {
Projectile *ProjectileEmitter_Allocate(void *);
double atan2(double, double);
void Projectile_StartSounds(Projectile *);
Projectile *ProjectileEmitter_LaunchWithVelocity(void *a, const V4 &pos, void *obj, const V4 &dir, u8 bit, const F8 *fl);
}
Projectile *ProjectileEmitter_LaunchWithVelocity(void *a, const V4 &pos, void *obj, const V4 &dir, u8 bit, const F8 *fl) {
    Projectile *x = ProjectileEmitter_Allocate(a);
    if (!x) return 0;
    x->pos = pos;
    x->owner = obj;
    x->unit = 0;
    x->vel = dir;
    x->yaw = (float)atan2(x->vel.x, x->vel.z);
    x->pitch = 0.0f;
    x->flags.b0 = bit;
    x->setFlags(fl);
    Projectile_StartSounds(x);
    return x;
}
