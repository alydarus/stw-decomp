/* 80023744 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_LeanToTarget */
#include "match/ctx.h"
typedef unsigned char u8;

typedef struct { u8 a0 : 1, pushed : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } Flags;
typedef struct {
    char pad[0x18];
    float x;
    char pad1c[0x54 - 0x1c];
    float y;
    char pad58[0x198 - 0x58];
    float floorY;
    char pad19c[0x1b0 - 0x19c];
    Flags flags;
    char pad1b1[3];
    float push;
} Body;
typedef struct { char pad[0x28]; float scale; char pad2c[0x38 - 0x2c]; float top; } Probe;
typedef struct { char pad[4]; Body *self; char pad8[0x14 - 8]; float offset; Body *other; } Contact;

extern float fabsf_ptr(float *v);
extern double atan2(double a, double b);

static inline float floorOf(Body *b) { return b->floorY; }

void CombatActivity_LeanToTarget(Contact *c, Probe *p)
{
    float y;
    float d = p->top - floorOf(c->self);
    Body *self = c->self;

    if (d <= 0.2f) {
        float k, h, dx, dy, r;
        Body *other = c->other;
        y = self->y;
        k = 1.0f - 5.0f * d;
        h = p->scale * y + c->offset;
        dx = other->x - self->x;
        dy = other->y - y;

        r = dx;
        if (fabsf_ptr(&dy) < 0.5f)
            r += dy;
        else if (dx < 0.0f)
            r -= 0.5f;
        else
            r += 0.5f;
        r = atan2(r, h);
        c->self->flags.pushed = 1;
        c->self->push = -r * k;
    }
}
