/* 80030da4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PATROL_WalkToTarget */
#include "match/ctx.h"
#include "include/shared/character.h"
/* 80030da4: steer a mover towards a target; sets the goal one step along the direction when farther than 2 units.
   ORIGINAL READS UNSET VALUE: goal.w is stored from a never-written FPR (DOL stfs f30, 0xac(r31) at 80030e7c; f30 is only
   saved and restored) (fix for PC port: set w). */
typedef struct {
    char pad[0x20];
    Character *actor;
    char pad24[0xa0 - 0x24];
    V4 goal;
    float heading;
    int state;
} Mover;

float sda_m7fa8 = 2.0f;
extern double atan2(double a, double b);

static inline void setVec4(V4 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void Ent_ACT_CIVILIAN_PATROL_WalkToTarget(Mover *m, Character *t)
{
    float dx, dz, dy, s;
    Character *a;

    dz = t->pos.z - m->actor->pos.z;
    dx = t->pos.x - m->actor->pos.x;
    dy = t->pos.y - m->actor->pos.y;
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
            setVec4(&m->goal, a->pos.x + mx, a->pos.y + my, a->pos.z + mz, w);
        }
        a = m->actor;
        a->walk_activity = 0xd3;
        a->walk_state = 0;
    } else {
        m->state = 2;
    }
}
