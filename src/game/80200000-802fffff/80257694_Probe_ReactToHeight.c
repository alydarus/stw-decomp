/* 80257694 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_ReactToHeight */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { char p0[0x38]; f32 x38; char p3c[0x40 - 0x3c]; f32 x40, x44, x48, x4c, x50, x54; char p58[0xbc - 0x58]; f32 xbc; char pc0[0xc4 - 0xc0]; f32 xc4, xc8; char pcc[0xe0 - 0xcc]; f32 xe0; } Q;
typedef struct {
    f32 x0, x4; char p8[0x14 - 8]; f32 x14, x18; char p1c[0x30 - 0x1c]; Q *x30; f32 x34, x38, x3c, x40, x44, x48;
    BF x4c; BF x4d; char p4e[2]; f32 x50, x54, x58, x5c, x60;
} T;
typedef struct { f32 x0, x4; } A;
extern const float sda2_m31f0;
extern const float sda2_m3200;
extern const float sda2_m320c;
static inline f32 clampf(f32 v, Q *q) { if (v < q->xc4) v = q->xc4; else if (v > q->xc8) v = q->xc8; return v; }
static inline f32 clampf2(f32 v, Q *q) { if (v < q->xc4) return q->xc4; if (v > q->xc8) return q->xc8; return v; }
static inline void sb(T *t, int x, int y) { t->x4c.b2 = x; t->x4c.b3 = y; }
void Probe_ReactToHeight(T *t, A * __restrict a, void *unused3, u8 f6, void *unused5, u8 f8, A * __restrict b)
{
    if (f6 && f8) return;
    if (f6) {
        u8 b0;
        f32 v;
        Q *q;
        if (t->x30->x38 >= sda2_m31f0) return;
        b0 = t->x4c.b0;
        if (b0 && t->x50 > sda2_m320c && !t->x4c.b1) return;
        v = t->x4;
        if (!b0 && !t->x4d.b0) {
            t->x4d.b0 = 1;
            q = t->x30;
            t->x34 = q->x40;
            t->x38 = q->x44;
            t->x3c = q->x48;
            t->x40 = q->x4c;
            t->x44 = q->x50;
            t->x48 = q->x54;
        }
        t->x4c.b0 = 1;
        t->x4c.b1 = 0;
        t->x50 = v;
        t->x54 += v;
        q = t->x30;
        q->x54 = clampf(q->x54 + t->x50, q);
        t->x58 = t->x0 + t->x18;
        t->x5c = t->x0 + t->x14;
    } else if (f8) {
        f32 d;
        Q *q;
        t->x4c.b2 = 1;
        d = b->x4 - sda2_m3200;
        t->x4c.b3 = 0;
        d = clampf(d - a->x4, t->x30);
        t->x60 = d;
        q = t->x30;
        q->x50 = q->xe0 * (d - q->xc4) + q->xbc;
        q->x54 = d;
    }
}
