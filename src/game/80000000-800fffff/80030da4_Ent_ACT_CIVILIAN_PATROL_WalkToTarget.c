/* 80030da4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PATROL_WalkToTarget */
#include "match/ctx.h"
/* 80030da4: steer a mover towards a target; sets the goal one step along the direction when farther than 2 units.
   ORIGINAL READS UNSET VALUE: goal.w is stored from a never-written FPR (DOL stfs f30, 0xac(r31) at 80030e7c; f30 is only
   saved and restored) (fix for PC port: set w). */
typedef struct { float x, y, z, w; } Vec4;
typedef struct {
    char pad[0x14];
    float x, y, z;
    char pad20[0x2d8 - 0x20];
    int anim;
    int animFrame;
} Actor;
typedef struct {
    char pad[0x20];
    Actor *actor;
    char pad24[0xa0 - 0x24];
    Vec4 goal;
    float heading;
    int state;
} Mover;
typedef struct { char pad[0x14]; float x, y, z; } Target;

extern float sda_m7fa8;
extern double atan2(double a, double b);

static inline void setVec4(Vec4 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void Ent_ACT_CIVILIAN_PATROL_WalkToTarget(Mover *m, Target *t)
{
    float dx, dz, dy, s;
    Actor *a;

    dz = t->z - m->actor->z;
    dx = t->x - m->actor->x;
    dy = t->y - m->actor->y;
    m->heading = atan2(dx, dz);
    if (dx * dx + dy * dy + dz * dz > 4.0f) {
        m->state = 3;
        s = 1.0f / sda_m7fa8;
        {
            float w, mx, my, mz;   /* ORIGINAL READS UNSET VALUE: w never set before the store (fix for PC port) */
            a = m->actor;
            mx = dx * s;
            my = dy * s;
            mz = dz * s;
            setVec4(&m->goal, a->x + mx, a->y + my, a->z + mz, w);
        }
        a = m->actor;
        a->anim = 0xd3;
        a->animFrame = 0;
    } else {
        m->state = 2;
    }
}
