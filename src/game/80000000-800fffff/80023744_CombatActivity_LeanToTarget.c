/* 80023744 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_LeanToTarget */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;

typedef struct { char pad[0x28]; float scale; char pad2c[0x38 - 0x2c]; float top; } Probe;
typedef struct { ActivityData base; char p10[0x14 - 0x10]; float offset; Character *other; } Contact;

extern float fabsf_ptr(float *v);
extern double atan2(double a, double b);

static inline float floorOf(Character *b) { return b->anim.time; }

void CombatActivity_LeanToTarget(Contact *c, Probe *p)
{
    float y;
    float d = p->top - floorOf(c->base.owner);
    Character *self = c->base.owner;

    if (d <= 0.2f) {
        float k, h, dx, dy, r;
        Character *other = c->other;
        y = self->scale;
        k = 1.0f - 5.0f * d;
        h = p->scale * y + c->offset;
        dx = other->pos.y - self->pos.y;
        dy = other->scale - y;

        r = dx;
        if (fabsf_ptr(&dy) < 0.5f)
            r += dy;
        else if (dx < 0.0f)
            r -= 0.5f;
        else
            r += 0.5f;
        r = atan2(r, h);
        c->base.owner->anim.flags.b1 = 1;
        c->base.owner->anim.xd4 = -r * k;
    }
}
