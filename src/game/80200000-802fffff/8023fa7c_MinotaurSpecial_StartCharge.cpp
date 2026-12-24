/* 8023fa7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_StartCharge */
//CPP
#include "match/ctx.h"

/* Sets the camera centre and target (file statics of the 8023f574 unit) and starts the move to side c. Xbox twin 0xba440.
   Copy() takes a non-const V4, as Above() does in the exact 8003306c (V4 *d, V4 *p, called with (V4 *)p) and 8008cbc8: the DOL loads
   all four fields of *b twice, before any of them is stored:
   x 8023fa84 / 8023fafc, y 8023fa94 / 8023fb14, z 8023faa4 / 8023fb1c, w 8023faac / 8023fb2c; the twin also reads *b a second time
   (0xba4d3 to 0xba4e9). With a const V4 * the second read is gone (77 words of 81). */
typedef unsigned char u8;
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}   /* as in exact 8023ffd0 (same file) */
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct O { char p0[0x2c]; Character *x2c; char p30[0x118 - 0x30]; u8 x118; char p119[0x12d - 0x119]; u8 x12d; u8 x12e; Bits8 x12f; };
static char D_804481e8[0xcc];
static float D_cc[4];
static float D_dc[4];
static float D_ec[4];
static float D_fc[4];
#define centre (*(V4 *)D_cc)
#define other (*(V4 *)D_dc)
#define outPos (*(V4 *)D_ec)
#define outTarget (*(V4 *)D_fc)
extern "C" {
void MoveOff__5ChaseFP4Vec3Ucf(O *, V4 *, u8, float);
void Activities_StartCharge_v2(ActivityData *, V4 *);
void MinotaurSpecial_StartCharge(O *o, const V4 *a, const V4 *b, u8 c);
}
static inline void flags(ActivityData &k) { k.flags.half.f1 = 1; k.flags.half.f4 = 1; k.flags.half.f11 = 1; }
static inline void Copy(V4 *d, V4 *p) { d->x = p->x; d->y = p->y; d->z = p->z; d->w = p->w; }
void MinotaurSpecial_StartCharge(O *o, const V4 *a, const V4 *b, u8 c) {
    flags(o->x2c->activity.data);
    centre = *a;
    outPos = *b;
    outTarget = outPos;
    other = outTarget;
    o->x12f.b2 = 0;
    o->x118 = 1;
    o->x12e = c;
    o->x12d = c;
    o->x12f.b0 = 0;
    V4 v;
    Copy(&v, (V4 *)b);
    MoveOff__5ChaseFP4Vec3Ucf(o, &v, c, -8.0f);
    Activities_StartCharge_v2(&o->x2c->activity.data, &v);
}
