/* 802444c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func QueueSprites__15DirtPlumeEffectFPC4Vec4 */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct DirtPlumeEffect;
extern "C" {
u8 DistanceFade_Update(const f32 *radius, const Vec4 *center, const Vec4 *at);
u8 DirtPlumeEffect_IsInView(DirtPlumeEffect *);
void DirtPlumeEffect_QueueBlock(DirtPlumeEffect *);
}
struct DirtPlumeEffect {
    u8 on;
    char p1[0x184 - 1];
    Vec4 center;
    char p194[0x1a4 - 0x194];
    f32 radius;
    void QueueSprites(const Vec4 *at);
};
void DirtPlumeEffect::QueueSprites(const Vec4 *at) {
    if (DistanceFade_Update(&radius, &center, at) && on && DirtPlumeEffect_IsInView(this)) DirtPlumeEffect_QueueBlock(this);
}
