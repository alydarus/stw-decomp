/* 80242efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func update__1OFfUc */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Smoke/dust trail emitter update (same TU as the exact 80242af8 O::fn / 80243918 O::init):
   1) move every live particle by vel*dt, keep it above the ground (half its size), age it, fade/grow it;
   2) when spawning is on, every frame emit two new particles from the owner's bone, fanned left/right
      and jittered by a random yaw. Returns whether any particle is still alive. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 { f32 x, y, z, w; };
union UF { u32 i; f32 f; };
struct C4 { u8 r, g, b, a; };
struct M44 { f32 m[4][4]; };
/* sprite block: 16 sprites, w of each position = (size << 16) | size, or -1 when free */
struct Blk {
    V4 pos[16];
    char p100[0x140 - 0x100];
    C4 col[16];
    u8 x180[16];
};
struct Spr { Blk *b; u16 x4; u16 idx; };
struct Sk { char p0[4]; int n; char p8[0x624 - 8]; u8 def; char p625[5]; u8 cur; };
struct Own { char p0[0x188]; Sk *sk; M44 *mtx; };
struct Part {
    V4 vel;                 /* 0x00 */
    f32 x10, x14;
    int life, left;         /* 0x18, 0x1c */
    f32 x20, x24, x28, x2c;
};
struct O;
struct O {
    int timer;              /* 0x00 */
    int x4;
    Own *own;               /* 0x08 */
    u16 size0, size1;       /* 0x0c, 0x0e */
    f32 speed;              /* 0x10 */
    int life;               /* 0x14 */
    f32 x18;
    u8 off;                 /* 0x1c */
    char p1d[0x34 - 0x1d];
    Spr *spr[0x80];         /* 0x34 */
    Part part[0x80];        /* 0x234 */
    char p1a34[0x1a68 - 0x1a34];
    int count;              /* 0x1a68 */
    u32 next;               /* 0x1a6c */
    Part *Parts() { return part; }
    u8 update(f32 dt, u8 spawn);
};
extern "C" {
extern void *sda_m7538;
extern int sda_m6630;
extern u32 sda2_m3648;
void fn_80071118(void *, V4 *, V4 *);
void fn_80243634(Part *);
int fn_802435e4(Part *);
int fn_80243598(Part *);
f32 fn_80206100(int *);
int fn_80206140(int *, int, int);
double fn_802d17a8(double);
double fn_802d1d10(double);
}
static inline int bone(Own *a) {
    Sk *k = a->sk;
    u8 b;
    if (!k) {
        b = 0;
    } else {
        b = k->cur;
        if (b >= k->n) b = k->def;
    }
    return (s8)b;
}
static inline M44 *boneMtx(Own *a) { M44 *m = a->mtx; return &m[bone(a)]; }
u8 O::update(f32 dt, u8 spawn)
{
    Part *pp;
    u32 hi;
    Spr *s;
    Part *q;
    int n;
    u32 i;
    int j;
    V4 *pv;
    V4 out;
    V4 g;
    f32 py;
    f32 pz;
    f32 gy;
    f32 half;
    f32 vx;
    f32 vy;
    f32 vz;
    u8 *c;
    UF u;
    Own *a;
    M44 *m;
    C4 col;
    V4 v;
    f32 ang;
    u32 lf;
    f32 px;
    f32 bx;
    f32 by;
    f32 bz;
    f32 x0;
    f32 y0;
    f32 y;
    f32 z0;
    f32 x;
    f32 z;
    f32 rx;
    f32 rz;
    f32 inv;
    f32 da;
    f32 ds;
    n = count;
    for (i = 0; i < 0x80 && n != 0; i++) {
        s = spr[i];
        pv = &s->b->pos[s->idx];
        if (*(u32 *)&pv->w != 0xffffffffu) {
            pp = Parts() + i;
            vx = pp->vel.x * dt;
            vz = pp->vel.z * dt;
            vy = pp->vel.y * dt;
            pv->x += vx;
            pv->y += vy;
            pv->z += vz;
            px = pv->x;
            py = pv->y;
            pz = pv->z;
            g.x = px;
            g.y = py;
            g.z = pz;
            g.w = pv->w;
            fn_80071118(sda_m7538, &g, &out);
            gy = g.y;
            half = 0.0025f * (f32)(*(u32 *)&pv->w >> 16);
            if (py - gy < half) {
                pv->x = px;
                pv->y = gy + half;
                pv->z = pz;
            }
            n--;
            if (spawn) {
                if (--pp->left <= 0) {
                    *(u32 *)&s->b->pos[s->idx].w = 0xffffffffu;
                    count--;
                } else {
                    fn_80243634(pp);
                    c = (u8 *)s->b + (s->idx << 2);
                    c[0x143] = c[0x143] + fn_802435e4(pp);
                    hi = *(u32 *)&s->b->pos[s->idx].w >> 16;
                    u.i = hi + fn_80243598(pp);
                    u.i = u.i | (u.i << 16);
                    s->b->pos[s->idx].w = u.f;
                }
            }
        }
    }
    if (spawn && off == 0) {
        if (--timer <= 0) {
            for (j = 0; j < 2; j++) {
                timer = 1;
                a = own;
                m = boneMtx(a);
                bz = m->m[2][3];
                by = m->m[1][3];
                bx = m->m[0][3];
                s = spr[next];
                if (*(u32 *)&s->b->pos[s->idx].w == 0xffffffffu) count++;
                *(u32 *)&col = sda2_m3648;
                lf = (int)((f32)life * (0.25f * fn_80206100(&sda_m6630) + 0.75f)) + 1;
                q = Parts() + next;
                inv = 1.0f / (f32)lf;
                da = -(f32)col.a * inv;
                ds = inv * (f32)(int)(size1 - size0);
                m = boneMtx(a);
                z0 = m->m[2][2];
                y0 = m->m[1][2];
                x0 = m->m[0][2];
                if (j & 1) {
                    f32 c = (f32)fn_802d17a8(-0.18849556f);
                    f32 s = (f32)fn_802d1d10(-0.18849556f);
                    rx = x0 * c + z0 * s;
                    rz = x0 * -s + z0 * c;
                }
                else {
                    f32 c = (f32)fn_802d17a8(0.18849556f);
                    f32 s = (f32)fn_802d1d10(0.18849556f);
                    rx = x0 * c + z0 * s;
                    rz = x0 * -s + z0 * c;
                }
                {
                    f32 k = speed;
                    z = rz * k;
                    x = rx * k;
                    y = y0 * k;
                }
                ang = 0.18849556f * fn_80206100(&sda_m6630) + -0.09424778f;
                {
                    f32 c = (f32)fn_802d17a8(ang);
                    f32 s = (f32)fn_802d1d10(ang);
                    rx = x * c + z * s;
                    rz = x * -s + z * c;
                }
                v.x = rx;
                y += -0.35f;
                v.y = y;
                v.z = rz;
                q->vel.x = v.x;
                q->vel.y = v.y;
                q->vel.z = v.z;
                q->vel.w = v.w; /* ORIGINAL READS UNSET VALUE: v.w never written (DOL lfs f0, 0x60(r1)); fix for PC port */
                q->life = lf;
                q->left = lf;
                q->x20 = da;
                q->x24 = 0.0f;
                q->x28 = ds;
                q->x2c = 0.0f;
                q->x10 = q->x14 = x18;
                u.i = size0;
                u.i = u.i | (u.i << 16);
                c = (u8 *)s->b + (s->idx << 2);
                c[0x140] = col.r;
                c[0x141] = col.g;
                c[0x142] = col.b;
                c[0x143] = col.a;
                pv = &s->b->pos[s->idx];
                pv->x = bx;
                pv->y = by;
                pv->z = bz;
                s->b->pos[s->idx].w = u.f;
                { int rb = fn_80206140(&sda_m6630, 0, 0xff); c = (u8 *)s->b; c += s->idx; c[0x180] = rb; }
                if (++next >= 0x80) next = 0;
            }
        }
    }
    return count != 0;
}
