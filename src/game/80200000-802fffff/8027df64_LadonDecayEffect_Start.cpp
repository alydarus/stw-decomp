/* 8027df64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecayEffect_Start */
//CPP
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

/* Starts one puff: stores its position, then starts its smoke particles (an array of one).
   Evidence: the puffs are 0x54 bytes apart (8027dcb0, 8027dc18), so the particle at 0x38 (0x1c bytes, 8027e064) ends the puff.
   The loop over one particle: sibling 8027dde0 of the same class still computes (i & 1) + 4 at run time from li r30,0
   (8027de14, 8027de2c, 8027de44), so this file loops over one particle. Array class as in 8027e064. */
template <class T, int N> struct Arr { T a[N]; T &operator[](int i) { return a[i]; } };
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct Smoke { int life; f32 spin; f32 shade; V3 vel; SpriteRef handle; };
struct Puff {
    V4 pos;
    char p10[4];
    int index;
    char p18[0x38 - 0x18];
    Arr<Smoke, 1> smoke;
};
extern "C" void LadonDecayParticle_Start(Smoke *, const V4 *, const V3 *, char *);
extern "C" void LadonDecayEffect_Start(Puff *o, const V4 *pos, const V3 *vel, char *owner) {
    o->pos = *pos;
    for (int i = 0; i < 1; i++) {
        LadonDecayParticle_Start(&o->smoke[i], pos, vel, owner);
    }
}
