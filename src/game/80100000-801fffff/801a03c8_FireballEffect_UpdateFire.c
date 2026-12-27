/* 801a03c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballEffect_UpdateFire; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The material names of this effect are app_fire with 32 sprites and app_smoke with 64 (table 0x80300978, read by 0x8019f480).
   settings and bone_matrices: 0x801a00f8. angle: 0x80220e98 turns the sprite by it. strength is the result of 0x80199c64 on +0x344. */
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
typedef struct Pool { R r[20]; C4 c[16]; u8 angle[16]; } Pool;
typedef struct H { Pool *x0; u16 x4; u16 x6; } H;
typedef struct A { s8 life; s8 max_life; char p[2]; H *sprite; } A;
typedef struct M { f32 m[4][4]; } M;    /* the place is column 3 */
typedef struct Q { V4 v0; V4 v10; } Q;
typedef struct S { char p[0x18c]; M *bone_matrices; } S;
typedef struct X { char p[0xc]; char xc[4]; } X;
typedef struct O {
    u8 x0; char p1[3];
    X *x4;
    int x8;
    char pc[4];
    Q *settings;
    S *character;
    int bone;
    u32 fires;
    char p20[4];
    A fire[32];
    char p124[0x344 - 0x124];
    f32 strength;
    char p348[8];
    V3 pos;
    u32 next_fire;
} O;
extern Ent D_80300988[];
extern char sda_m6630;
f32 sda_m7d84 = 0.75f;
const C4 sda2_m51f0 = { 255, 255, 255, 128 };
extern float Rng_float(void *);
extern int Rng_range(void *, int, int);
extern void PageTable_AddUse(void *, H *);
extern void PageTable_RemoveUse(void *, H *);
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
    if (o->settings) {
        V4 *p = &o->settings->v0; out->x = p->x; out->y = p->y; out->z = p->z; out->w = p->w;
        return out;
    }
    m = &o->character->bone_matrices[o->bone];
    z = m->m[2][3];
    y = m->m[1][3];
    x = m->m[0][3];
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
int FireballEffect_UpdateFire(O *o) {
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
            Q *s = o->settings;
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
        r = Rng_range(&sda_m6630, 0, 0xff);
        a = 0.25f * (f32)e->x0;
        b = 0.25f * (f32)e->x2;
        a2 = 2.0f * a; na = -a; b2 = 2.0f * b; nb = -b;
        px = o->pos.x; py = o->pos.y; pz = o->pos.z;
        idx = o->next_fire;
        for (i = 0; i < n; i++) {
            H *h;
            R *q;
            u8 alive;
            life = e->x2 + rnd(Rng_float(&sda_m6630) * b2 + nb);
            life = life | (life << 16);
            {
                int d = rnd(Rng_float(&sda_m6630) * a2 + na);
                px += sx; py += sy; pz += sz;
                o->fire[idx].life = o->fire[idx].max_life = e->x0 + d;
            }
            h = o->fire[idx].sprite;
            q = &h->x0->r[h->x6];
            alive = q->xc != 0xffffffff;
            q->x = px; q->y = py; q->z = pz;
            q->xc = life;
            *(u8 *)((char *)h->x0->angle + h->x6 * (int)sizeof(u8)) = r;
            {
                C4 *cp = (C4 *)((char *)h->x0->c + h->x6 * (int)sizeof(C4));
                cp->r = col.r;
                cp->g = col.g;
                cp->b = col.b;
                cp->a = col.a;
            }
            if (!alive) {
                o->fires++;
                PageTable_AddUse(o->x4->xc, o->fire[idx].sprite);
            }
            if (++idx >= 0x20) idx = 0;
        }
        o->next_fire = idx;
        o->pos.x = px; o->pos.y = py; o->pos.z = pz;
    }
    {
        f32 l2 = (f32)e->x2;
        u32 cnt;
        u32 i;
        sc = o->strength;
        cnt = o->fires;
        for (i = 0; i < 0x20 && cnt != 0; i++) {
            H *h;
            A *s;
            s = (A *)((char *)o->fire + i * 8);
            h = s->sprite;
            if (h->x0->r[h->x6].xc != 0xffffffff) {
                u8 keep;
                cnt--;
                if (--s->life <= 0) {
                    h->x0->r[h->x6].xc = -1;
                    keep = 0;
                } else {
                    f32 t = (f32)s->life / (f32)s->max_life;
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
                    o->fires--;
                    PageTable_RemoveUse(o->x4->xc, s->sprite);
                }
            }
        }
    }
    return o->fires != 0;
}
