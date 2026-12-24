/* 80257e8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_UpdateHeight */
#include "match/ctx.h"
typedef unsigned char u8;

typedef struct { float x, y, z, w; } Vec4;
typedef struct { char pad[0xa]; u8 blockedA; u8 blockedB; } Body;
typedef struct { u8 active : 1, inside : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } Bits;
typedef struct {
    char pad[0x20];
    float halfHeight;
    char pad24[0xc];
    Body *body;
    char pad34[0x14];
    float offset;
    Bits state;
    Bits state2;
    char pad4e[2];
    float v50, center, v58, v5c;
} Probe;

void Probe_UpdateHeight(Probe *z, const Vec4 *p, const Vec4 *q)
{
    u8 blocked = 0;
    Body *b = z->body;

    if (b->blockedA || b->blockedB)
        blocked = 1;
    if (blocked) {
        float zero = 0.0f;
        z->state.active = z->state.inside = 0;
        z->center = zero;
        z->v50 = zero;
        z->v58 = zero;
        z->v5c = zero;
        z->state2.active = 0;
        return;
    }
    if (!z->state.active || z->state.inside)
        return;
    {
        float base, center, half, d;
        u8 hit = 0;
        base = z->offset + p->y;
        half = z->halfHeight;
        center = z->center;
        d = q->y - base;
        if (d <= center + half && center - half <= d)
            hit = 1;
        if (hit)
            z->state.inside = 1;
    }
}
