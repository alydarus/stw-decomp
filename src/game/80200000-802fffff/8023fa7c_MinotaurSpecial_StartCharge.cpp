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
#include "match/minotaur_special.h"
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80242060 */
static char D_804481e8[0xcc];
static float D_804482b4[4];
static float D_804482c4[4];
static float D_804482d4[4];
static float D_804482e4[4];
#else
extern float D_804482b4[4], D_804482c4[4], D_804482d4[4], D_804482e4[4];
#endif
#define centre (*(V4 *)D_804482b4)
#define other (*(V4 *)D_804482c4)
#define outPos (*(V4 *)D_804482d4)
#define outTarget (*(V4 *)D_804482e4)
extern "C" {
void MoveOff__5ChaseFP4Vec3Ucf(MinotaurSpecial *, V4 *, u8, float);
void Activities_StartCharge_v2(ActivityData *, V4 *);
void MinotaurSpecial_StartCharge(MinotaurSpecial *o, const V4 *a, const V4 *b, u8 c);
}
static inline void flags(ActivityData &k) { k.flags.half.f1 = 1; k.flags.half.f4 = 1; k.flags.half.f11 = 1; }
static inline void Copy(V4 *d, V4 *p) { d->x = p->x; d->y = p->y; d->z = p->z; d->w = p->w; }
void MinotaurSpecial_StartCharge(MinotaurSpecial *o, const V4 *a, const V4 *b, u8 c) {
    flags(o->owner->activity.data);
    centre = *a;
    outPos = *b;
    outTarget = outPos;
    other = outTarget;
    o->flags.b2 = 0;
    o->edge_count = 1;
    o->next_side = c;
    o->side = c;
    o->flags.b0 = 0;
    V4 v;
    Copy(&v, (V4 *)b);
    MoveOff__5ChaseFP4Vec3Ucf(o, &v, c, -8.0f);
    Activities_StartCharge_v2(&o->owner->activity.data, &v);
}
