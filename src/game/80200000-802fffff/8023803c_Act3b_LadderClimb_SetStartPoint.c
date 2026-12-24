/* 8023803c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_SetStartPoint */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
#include "match/ctx.h"
#include "match/ladder_climb.h"
extern double cos(double);
extern double sin(double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void rotY(V3 *v, float c, float s) {
    float x;
    x = v->x;
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline void addrot(V4 *d, V3 *v, float c, float s) {
    d->x += v->x * c + v->z * s;
    d->y += v->y;
    d->z += v->x * -s + v->z * c;
}
static inline void cp4(V4 *d, const V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
void Act3b_LadderClimb_SetStartPoint(Act3b_LadderClimb *o) {
    V3 v;
    float c, s;
    float a;
    if (o->goal_clip == 0x11f) {
        cp4(&o->goal, &o->ladder->top);
        a = wrap(3.1415927f + o->ladder->top_yaw, 6.2831855f);
    } else {
        cp4(&o->goal, &o->ladder->bottom);
        a = wrap(3.1415927f + o->ladder->bottom_yaw, 6.2831855f);
    }
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = LADDER_CLIP(o->base.owner, o->goal_clip)->meta.ladder.offset_to_get_on;
    c = (float)cos(a);
    s = (float)sin(a);
    addrot(&o->goal, &v, c, s);
}
