/* 802159dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_UpdateLights */
#include "match/ctx.h"
/* Updates the four emitters at 0x1b0 from one height band each (modes 1, 2) or one value of b each (modes 3, 4).
   emitters() returns the array; both loops step from it. Our reading: the DOL makes the entry address in two steps on the same
   register (add at 0x80215a68 / 0x80215b90, addi 0x1b0 at 0x80215a74 / 0x80215b98). With t->em + i written in place the
   first step lands in another register. The names are ours. */
typedef signed char s8;
typedef float f32;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { char p0[4]; s8 x4; char p5[3]; } Em;
typedef struct { f32 a, b; } R;
typedef struct {
    char p0[0x14];
    int x14;
    char p18[0x40 - 0x18];
    f32 x40, x44, x48;
    char p4c[0x1b0 - 0x4c];
    Em em[4];
} T;
extern f32 D_80307240[4];
extern R D_80307250[4];
extern int sda_m6630;
extern f32 sda2_m3f80;
extern f32 Rng_float(void *);
extern void MedusaBeamLight_Start(Em *, V3 *, f32);
extern void MedusaBeamLight_Stop(Em *);
extern void MedusaBeamLight_Update(Em *, V3 *, f32);
static inline Em *emitters(T *t) { return t->em; }
static inline f32 pick(V4 *b) { f32 h = b->w; if (h != sda2_m3f80) return h; return b->y; }
static inline void set3(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
void MedusaBeamEffect_UpdateLights(T *t, V4 b) {
    Em *e;
    int i;
    f32 lo;
    f32 l3;
    f32 y;
    f32 x = b.x;
    f32 hi;
    hi = pick(&b);
    switch (t->x14) {
    case 1:
    case 2:
        for (i = 0; i < 4; i++) {
            y = t->x44 + D_80307240[i];
            e = emitters(t) + i;
            if (e->x4 == -1) {
                if (x >= y && hi <= y) {
                    V4 p;
                    f32 z = t->x48 + sda2_m3f80;
                    f32 px = t->x40 + sda2_m3f80;
                    p.y = y;
                    p.z = z;
                    p.x = px;
                    MedusaBeamLight_Start(e, (V3 *)&p, 1.5f);
                }
            } else if (hi > y) {
                MedusaBeamLight_Stop(e);
            }
            if (e->x4 != -1) {
                R *r = &D_80307250[i];
                V4 q;
                f32 s, d, z;
                lo = r->a;
                s = Rng_float(&sda_m6630);
                d = r->b - lo;
                z = t->x48;
                q.x = t->x40;
                q.y = y;
                q.z = z;
                MedusaBeamLight_Update(e, (V3 *)&q, d * s + lo);
            }
        }
        break;
    case 3:
    case 4:
        { int j; R *r; Em *e2; f32 *pf; for (j = 0; j < 4; j++) {
            if (j == 0) pf = &b.x;
            else if (j == 1) pf = &b.y;
            else if (j == 2) pf = &b.z;
            else pf = &b.w;
            e2 = emitters(t) + j;
            if (e2->x4 == -1) {
                if (*pf != sda2_m3f80) {
                    V4 p;
                    set3(&p, t->x40, *pf, t->x48);
                    MedusaBeamLight_Start(e2, (V3 *)&p, 1.5f);
                }
            } else if (x < *pf) {
                MedusaBeamLight_Stop(e2);
            }
            if (e2->x4 != -1) {
                V4 q;
                f32 s, xx, d, yy, z;
                r = &D_80307250[j];
                l3 = r->a;
                s = Rng_float(&sda_m6630);
                d = r->b - l3;
                z = t->x48;
                xx = t->x40;
                yy = *pf;
                q.x = xx;
                q.y = yy;
                q.z = z;
                MedusaBeamLight_Update(e2, (V3 *)&q, d * s + l3);
            }
        } }
        break;
    }
}
