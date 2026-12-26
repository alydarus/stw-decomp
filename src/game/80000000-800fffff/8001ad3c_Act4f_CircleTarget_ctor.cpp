/* 8001ad3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__18Act4f_CircleTargetFP9CharacterP9CharacterPC2V4ff */
/* Field names: anim_id (character_generated.h); step_length: 80135ffc and 8013622c pass step_length of the SteeringHelper. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */

typedef unsigned char u8;
typedef unsigned short u16;
struct Act4f_CircleTarget : Activity {
    char p10[0x10];
    Character *target;
    float step_length;
    float near_distance;
    char p2c[4];
    float distance_sq;
    char p34[0x44 - 0x34];
    u8 b44;
    char p45[3];
    int ticks;
    float x4c;
    Act4f_CircleTarget(Character *e, Character *x, const V4 *v, float stepLength, float x28Value);
    virtual void d0();
};
extern char D_80311958[];
extern char D_80311818[];
extern float sda2_m7e40, sda2_m7eb8;
static inline u8 isK(Character *e) { return (unsigned)(e->anim.clip_id - 3) <= 1; }
static inline void s48(int *p) { p[0] = 0; ((float *)p)[1] = 0.0f; }
static inline void setup(Act4f_CircleTarget *o, Character *e, Character *x, const V4 *v, float stepLength, float x28Value, int z, int one) {
    e->state30c.b4 = one;
    e->state30c.b7 = one;
    o->f1 = one;
    o->f2 = z;
    o->target = x;
    o->near_distance = x28Value;
    o->distance_sq = 10000.0f;
    e->steer.x = v->x;
    e->steer.y = v->y;
    e->steer.z = v->z;
    e->steer.w = v->w;
    e->flags308.b2 = one;
    o->step_length = stepLength;
    {
        u8 b = one;
        if (!isK(e)) b = z;
        o->b44 = b;
    }
    s48(&o->ticks);
}
Act4f_CircleTarget::Act4f_CircleTarget(Character *e, Character *x, const V4 *v, float stepLength, float x28Value) : Activity(e, 0x4f) {
    setup(this, e, x, v, stepLength, x28Value, 0, 1);
}
