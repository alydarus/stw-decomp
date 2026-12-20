/* 801a03c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a03c8 */
#include "match/ctx.h"
/* 801a03c8 clean rewrite (CL146, finished CL178). Tail, colour copy and the function-scope fade value (sc) follow exact sibling 801a0c4c.
   mulk() takes a double: the DOL rounds the already-float components with frsp before the multiply (0x801a0598..0x801a05a4); exact sibling 8019fe6c has the same helper.
   set3()/vset() are 801a0c4c's set3 setter for the two vector structs used here. */
#include "match/ctx.h"
double __frsqrte(double);
extern f32 D_804782e0[];
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct C4 { u8 r, g, b, a; } C4;
typedef struct Ent { u8 x0; u8 x1; u16 x2; u16 x4; u16 x6; f32 x8; f32 xc; } Ent;
typedef struct R { f32 x, y, z; u32 xc; } R;
typedef struct Pool { R r[20]; C4 c[16]; u8 x180[16]; } Pool;
typedef struct H { Pool *x0; u16 x4; u16 x6; } H;
typedef struct A { s8 x24; s8 x25; char p[2]; H *x28; } A;
typedef struct M { char p[0xc]; f32 xc; char p10[0xc]; f32 x1c; char p20[0xc]; f32 x2c; char p30[0x10]; } M;
typedef struct Q { V4 v0; V4 v10; } Q;
typedef struct S { char p[0x18c]; M *x18c; } S;
typedef struct X { char p[0xc]; char xc[4]; } X;
typedef struct O {
    u8 x0; char p1[3];
    X *x4;
    int x8;
    char pc[4];
    Q *x10;
    S *x14;
    int x18;
    u32 x1c;
    char p20[4];
    A a[32];
    char p124[0x344 - 0x124];
    f32 x344;
    char p348[8];
    V3 pos;
    u32 x35c;
} O;
extern Ent D_80300988[];
extern char sda_m6630;
extern f32 sda_m7d84;
extern const C4 sda2_m51f0;
extern float fn_80206100(void *);
extern int fn_80206140(void *, int, int);
extern void fn_8019a710(void *, H *);
extern void fn_8019a768(void *, H *);
inline static f32 My_sqrtf(f32 x)
{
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
    return D_804782e0[0];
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
      return D_804782e0[0];
    return x;
  }
}

inline static f32 mulk(double a, f32 k)
{
  return ((f32) a) * k;
}
inline static f32 mag2(const V4 *v)
{
  f32 xx = v->x * v->x;
  f32 yy = v->y * v->y;
  f32 zz = v->z * v->z;
  return (xx + yy) + zz;
}
static inline V4 *getpos(V4 *out, O *o) {
    float z, y, x;
    M *m;
    if (o->x10) {
        V4 *p = &o->x10->v0; out->x = p->x; out->y = p->y; out->z = p->z; out->w = p->w;
        return out;
    }
    m = &o->x14->x18c[o->x18];
    z = m->x2c;
    y = m->x1c;
    x = m->xc;
    out->x = x;
    out->y = y;
    out->z = z;
    return out;
}
static inline void set3(V3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void vset(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline f32 ninv(V4 *v) { return 1.0f / My_sqrtf(mag2(v)); }
static inline int rnd(
float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
int fn_801a03c8(O *o) {
    Ent *e = &D_80300988[o->x8];
    f32 sc;
    if (o->x0 == 0) {
        V3 vel, d;
        f32 sx, sy, sz;
        V4 *bp, *pt;
        V4 q2, t, base, q;
        f32 px, py, pz;
        f32 len, inv, a, b, b2, nb, a2, na;
        int n;
        u8 r;
        u32 idx;
        int i;
        int life;
        C4 col;
        if (o->x8 == 2) {
            V4 *pq = &q;
            V4 *pq2 = &q2;
            Q *s = o->x10;
            pq->x = s->v10.x;
            pq->y = s->v10.y;
            pq->z = s->v10.z;
            pq->w = s->v10.w;
            inv = ninv(pq);
            pq->x = pq->x * inv;
            pq->y = pq->y * inv;
            pq->z = pq->z * inv;
            pq2->x = pq->x;
            pq2->y = pq->y;
            pq2->z = pq->z;
            pq2->w = pq->w;
            set3(&vel, mulk(pq->x, sda_m7d84), mulk(pq->y, sda_m7d84), mulk(pq->z, sda_m7d84));
        } else {
            set3(&vel, 0.0f, 0.0f, 0.0f);
        }
        bp = getpos(&base, o);
        pt = &t;
        vset(pt, bp->x + vel.x, bp->y + vel.y, bp->z + vel.z);
        d.x = pt->x - o->pos.x;
        d.y = pt->y - o->pos.y;
        d.z = pt->z - o->pos.z;
        len = My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
        len /= e->x8;
        {
            u32 k = (int)len;
            n = k;
            if (k > 0x20) n = 0x20;
        }
        if (n == 0) n++;
        inv = 1.0f / (f32)n;
        col = sda2_m51f0;
        sx = d.x * inv;
        sy = d.y * inv;
        sz = d.z * inv;
        r = fn_80206140(&sda_m6630, 0, 0xff);
        a = 0.25f * (f32)e->x0;
        b = 0.25f * (f32)e->x2;
        a2 = 2.0f * a; na = -a; b2 = 2.0f * b; nb = -b;
        px = o->pos.x; py = o->pos.y; pz = o->pos.z;
        idx = o->x35c;
        for (i = 0; i < n; i++) {
            H *h;
            R *q;
            u8 alive;
            life = e->x2 + rnd(fn_80206100(&sda_m6630) * b2 + nb);
            life = life | (life << 16);
            {
                int d = rnd(fn_80206100(&sda_m6630) * a2 + na);
                px += sx; py += sy; pz += sz;
                o->a[idx].x24 = o->a[idx].x25 = e->x0 + d;
            }
            h = o->a[idx].x28;
            q = &h->x0->r[h->x6];
            alive = q->xc != 0xffffffff;
            q->x = px; q->y = py; q->z = pz;
            q->xc = life;
            *(u8 *)((char *)h->x0->x180 + h->x6 * (int)sizeof(u8)) = r;
            {
                C4 *cp = (C4 *)((char *)h->x0->c + h->x6 * (int)sizeof(C4));
                cp->r = col.r;
                cp->g = col.g;
                cp->b = col.b;
                cp->a = col.a;
            }
            if (!alive) {
                o->x1c++;
                fn_8019a710(o->x4->xc, o->a[idx].x28);
            }
            if (++idx >= 0x20) idx = 0;
        }
        o->x35c = idx;
        o->pos.x = px; o->pos.y = py; o->pos.z = pz;
    }
    {
        f32 l2 = (f32)e->x2;
        u32 cnt;
        u32 i;
        sc = o->x344;
        cnt = o->x1c;
        for (i = 0; i < 0x20 && cnt != 0; i++) {
            H *h;
            A *s;
            s = (A *)((char *)o->a + i * 8);
            h = s->x28;
            if (h->x0->r[h->x6].xc != 0xffffffff) {
                u8 keep;
                cnt--;
                if (--s->x24 <= 0) {
                    h->x0->r[h->x6].xc = -1;
                    keep = 0;
                } else {
                    f32 t = (f32)s->x24 / (f32)s->x25;
                    int l = rnd(l2 * t);
                    u8 c;
                    l = l | (l << 16);
                    c = rnd(127.0f * t);
                    h->x0->r[h->x6].xc = l;
                    keep = 1;
                    {
                        C4 *cc = (C4 *)((char *)h->x0->c + h->x6 * (int)sizeof(C4));
                        cc->g = cc->b = c | 0x20;
                    }
                    ((C4 *)((char *)h->x0->c + h->x6 * (int)sizeof(C4)))->a = (f32)c * sc;
                }
                if (!keep) {
                    o->x1c--;
                    fn_8019a768(o->x4->xc, s->x28);
                }
            }
        }
    }
    return o->x1c != 0;
}
