/* FireStyle_ctor @ 80278c6c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/character_fire.h"
void FireStyle_ctor(FireStyle *style, u8 life, u8 fade, FireColour colour, u16 size, const V3 *vel, f32 drag, f32 shrink) {
    style->life = life;
    style->fade = fade;
    style->colour.r = colour.r;
    style->colour.g = colour.g;
    style->colour.b = colour.b;
    style->colour.a = colour.a;
    style->size = size;
    style->vel.x = vel->x;
    style->vel.y = vel->y;
    style->vel.z = vel->z;
    style->drag = drag;
    style->shrink = shrink;
}
