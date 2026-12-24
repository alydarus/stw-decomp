/* 802233e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802233e4 */
#include "match/ctx.h"
extern double __frsqrte(double);
extern f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f)
    {
        double guess = __frsqrte((double) x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32) (x * guess);
    }
    else
        if (x < 0.0)
    {
        return D_804782E0[0];
    }
    else
    {
        f32 tmp = x;
        int bits = *((int *) (&tmp));
        int cls;
        switch (bits & 0x7f800000)
        {
            case 0x7f800000:
                if (bits & 0x7fffff)
                cls = 1;
            else
                cls = 2;
                break;

            case 0:
                if (bits & 0x7fffff)
                cls = 5;
            else
                cls = 3;
                break;

            default:
                cls = 4;
                break;

        }

        if (cls == 1)
            return D_804782E0[0];
        return x;
    }
}

typedef struct V3
{
    f32 x;
    f32 y;
    f32 z;
} V3;
typedef struct V4
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} V4;
typedef struct C
{
    char p0[0x1c];
    V3 c;
} C;
typedef struct L
{
    char p0[0x10];
    f32 v10;
} L;
inline static void Add(V3 *d, const V3 *a, const V3 *b) {
    f32 z = a->z + b->z;
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    d->x = x; d->y = y; d->z = z;
}
extern unsigned int D_804575a0[];
extern C D_803849c8;
extern L *D_80339b10[3];
extern char D_8038d9e0[];
extern void *sda_m6a54;
extern char *sda_m69c0;
extern void *sda_m7538;
extern int sda_m6630;
extern void SpriteEffectsManager_StartBang(void *, V4 *, int);
extern void fn_80246d60(char *, V4 *, int);
extern void SpriteEffectsManager_StartDust_801975f0(void *, V4 *);
extern void fn_800e0124(void *, V3 *, float);
extern void fn_80211f30(char *, V3 *, f32);
extern f32 Rng_float(void *);
extern void SpriteEffectsManager_StartImpact_80196c1c(void *, V4 *, f32, f32);
extern void SpriteEffectsManager_StartImpact_80196d2c(void *, V4 *, f32, f32);
extern void fn_8021d4f4(char *, V4 *, int, int, void *, V3 *);
extern void Grid_PutPointOnGround(void *, V4 *, V4 *);
extern f32 fabsf_ptr(f32 *);
extern int fn_80213198(char *, V4 *, int, void *, f32, f32);
inline static void Set3(V3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
inline static void AddS(V3 *d, const V3 *a, f32 bx, f32 by, f32 bz) { Set3(d, a->x + bx, a->y + by, a->z + bz); }
void fn_802233e4(void *unused, const V4 *p, u8 flag, f32 a) {
    V4 o;
    V4 w;
    V4 q;
    V4 r;
    V4 dd;
    V4 z;
    f32 f;
    int k;
    f32 len;
    if (D_804575a0[0] != 0)
    {
        k = 3;
    }
    else
    {
        V3 *e = (V3 *) &dd;
        { f32 ey, ez, ex;
        ex = D_803849c8.c.x - p->x; ey = D_803849c8.c.y - p->y; ez = D_803849c8.c.z - p->z;
        e->x = ex; e->y = ey; e->z = ez; }
        len = My_sqrtf(e->x * e->x + e->y * e->y + e->z * e->z);
        if (len < D_80339b10[0]->v10)
        {
            k = 0;
        }
        else
            if (len < D_80339b10[1]->v10)
        {
            k = 1;
        }
        else
            if (len < D_80339b10[2]->v10)
        {
            k = 2;
        }
        else
        {
            k = 3;
        }
    }
    switch (k)
    {
        case 2:

        case 3:
            SpriteEffectsManager_StartBang(sda_m6a54, (V4 *) p, 10);
            if (flag)
        {
            fn_80246d60(sda_m69c0, (V4 *) p, 2);
        }

        case 0:
            SpriteEffectsManager_StartDust_801975f0(sda_m6a54, (V4 *) p);

        case 1:
            { f32 h = 0.6666666865348816f; AddS((V3 *)&q, (const V3 *)p, 0.0f, h, 0.0f);
            fn_800e0124(D_8038d9e0, (V3 *) (&q), h); }
        {
            V3 off;
            off.x = 0.0f;
            off.y = 1.0f;
            off.z = 0.0f;
            Add((V3 *) (&r), (V3 *) p, &off);
        }
            fn_80211f30(sda_m69c0 + 0x1b8, (V3 *) (&r), a);
            if (flag)
        {
            f32 t = (0.20000000298023224f * Rng_float(&sda_m6630)) + 0.4000000059604645f;
            SpriteEffectsManager_StartImpact_80196c1c(sda_m6a54, (V4 *) p, 1.0f + Rng_float(&sda_m6630), t);
        }
        else
        {
            f32 t = (0.20000000298023224f * Rng_float(&sda_m6630)) + 0.4000000059604645f;
            SpriteEffectsManager_StartImpact_80196d2c(sda_m6a54, (V4 *) p, 1.0f + Rng_float(&sda_m6630), t);
        }
            z.x = 0.0f;
            z.y = 0.0f;
            z.z = 0.0f;
            fn_8021d4f4(sda_m69c0 + 0x1f8, (V4 *) p, 10, 1, 0, (V3 *) (&z));
        {
            w.x = p->x; w.y = p->y; w.z = p->z; w.w = p->w;
            w.y += 0.10000000149011612f;
        }
            Grid_PutPointOnGround(sda_m7538, &w, &o);
            f = w.y - p->y;
            if (fabsf_ptr(&f) < 0.5f)
        {
            fn_80213198(sda_m69c0 + 0x188, &w, 0, 0, 3.0f, 0.0f);
        }
            break;

    }

}
