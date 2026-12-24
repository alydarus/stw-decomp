/* 80245d98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterBreathEffect_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Item of the effect 80193aec calls "character breath" (type 0x1a). life and drag: the settings 80195414 fills; 80246318
   multiplies the velocity of a particle by drag. random_byte: a random byte for each quad. */
#include "match/ctx.h"

/* Steps a trail of 16 sprites: moves and fades the live ones, then starts the next one when the timer runs out.
   Parts() returns the particle array; it is used for the walk over all 16 and for the new particle. Our reading: the DOL
   makes the entry address in two steps on one register (add r24 at 0x80245e48, addi r24,r24,0x6c at 0x80245e6c); with
   &e->part[i] written in place they are two registers. The names are ours. */
struct Col { u8 r, g, b, a; };
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Pd { V4 pos[16]; Col c0[16]; Col c1[16]; u8 random_byte[16]; };
struct Buf { Pd *d; char p4[2]; u16 idx; };
struct Part { V4 vel; f32 drag; u32 life; int cnt; f32 da; f32 a; f32 dk; f32 k; };
struct Mtx { char p[0x180]; f32 m[3][4]; };
struct Obj { char p[0x18c]; Mtx *mtx; };
struct Rng { int a; };
struct E { f32 timer; char p4[4]; Obj *obj; u16 xc, xe; f32 scale; int life; f32 drag; Col col; u8 stop; char p21[0x2c - 0x21];
    Buf *buf[16]; Part part[16]; char p32c[0x360 - 0x32c]; int live; u32 next; };
extern "C" f32 sda13_m7528;
extern "C" Rng sda13_m6630;
extern "C" const double sda2_m3580;
extern "C" const double sda2_m3588;
extern "C" const f32 sda2_m358c;
extern "C" const f32 sda2_m3590;
extern "C" const f32 sda2_m3594;
extern "C" const f32 sda2_m3598;
extern "C" const f32 sda2_m359c;
extern "C" const f32 sda2_m35a0;
extern "C" const f32 sda2_m35b4;
extern "C" const f32 sda2_m35b8;
extern "C" f32 Rng_float(Rng *);
extern "C" int Rng_range(Rng *, int, int);
extern "C" int CharacterBreathParticle_StepSize(Part *);
extern "C" int CharacterBreathParticle_StepAlpha(Part *);
extern "C" void CharacterBreathParticle_ApplyDrag(Part *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline V3 operator*(const V4 &a, f32 s) { return V3(a.x * s, a.y * s, a.z * s); }
static inline Part *Parts(E *e) { return e->part; }
static inline u32 Key(Buf *b) { return *(u32 *)&b->d->pos[b->idx].w; }
extern "C" int CharacterBreathEffect_Update(E *e, u8 full, f32 dt);
int CharacterBreathEffect_Update(E *e, u8 full, f32 dt)
{
    Buf *b;
    u32 k;
    u32 k2;
    int ret;
    {
        int n = e->live;
        u32 i;
        for (i = 0; i < 16 && n != 0; i ++) {
            b = e->buf[i];
            V4 *v = &b->d->pos[b->idx];
            if (*(u32 *)&v->w != 0xffffffff) {
                Part *p = Parts(e) + i;
                u32 hi;
                n--;
                {
                    V3 m = p->vel * dt;
                    v->x += m.x;
                    v->y += m.y;
                    v->z += m.z;
                }
                if (full) {
                    if (--p->cnt <= 0) {
                        *(u32 *)&b->d->pos[b->idx].w = 0xffffffff;
                        e->live--;
                    } else {
                        Pd *c;
                        CharacterBreathParticle_ApplyDrag(p);
                        c = (Pd *)((Col *)b->d + b->idx);
                        c->c1[0].a += CharacterBreathParticle_StepAlpha(p);
                        hi = Key(b) >> 16;
                        k = hi + CharacterBreathParticle_StepSize(p);
                        k |= k << 16;
                        b->d->pos[b->idx].w = *(f32 *)&k;
                    }
                }
            }
        }
    }
    if (e->stop == 0) {
        e->timer -= dt;
        if (e->timer <= sda2_m35b8) {
            f32 r = Rng_float(&sda13_m6630);
            e->timer = sda2_m35a0 * r + sda2_m35a0;
            {
                Obj *o = e->obj;
                Mtx *m = o->mtx;
                b = e->buf[e->next];
                f32 tx, ty, tz;
                tz = m->m[2][3];
                ty = m->m[1][3];
                tx = m->m[0][3];
                f32 ax, az, ay;
                V4 w;
                f32 uw; /* ORIGINAL READS UNSET VALUE: uw is never set; the DOL stores the saved f25 to part.vel.w (stfs f25, 0x78(r24)) (fix for PC port) */
                f32 da, dk, ang, c, s, inv;
                u32 life;
                Part *q;
                if (Key(b) == 0xffffffff) {
                    e->live++;
                }
                r = Rng_float(&sda13_m6630);
                r = sda2_m3598 * r + sda2_m359c;
                life = (int)(e->life * r);
                inv = sda2_m35b4 / life;
                da = -(f32)e->col.a * inv;
                dk = inv * (e->xe - e->xc);
                f32 *m3 = &o->mtx->m[0][2];
                az = m3[8] * e->scale;
                ax = m3[0] * e->scale;
                ay = m3[4] * e->scale;
                q = Parts(e) + e->next;
                r = Rng_float(&sda13_m6630);
                ang = sda2_m3590 * r + sda2_m3594;
                c = cos(ang);
                s = sin(ang);
                w.x = ax * c + az * s;
                ay += sda2_m358c * sda13_m7528;
                w.y = ay;
                w.z = ax * -s + az * c;
                q->vel.x = w.x;
                q->vel.y = w.y;
                q->vel.z = w.z;
                q->vel.w = uw;
                q->life = life;
                q->cnt = life;
                q->da = da;
                q->a = sda2_m35b8;
                q->dk = dk;
                q->k = sda2_m35b8;
                q->drag = e->drag;
                k2 = e->xc;
                k2 |= k2 << 16;
                {
                    Col *d = (Col *)b->d + b->idx;
                    ((Pd *)d)->c1[0].r = e->col.r;
                    ((Pd *)d)->c1[0].g = e->col.g;
                    ((Pd *)d)->c1[0].b = e->col.b;
                    ((Pd *)d)->c1[0].a = e->col.a;
                }
                {
                    V4 *v = &b->d->pos[b->idx];
                    v->x = tx;
                    v->y = ty;
                    v->z = tz;
                }
                ((f32 *)&b->d->pos[b->idx])[3] = *(f32 *)&k2;
                b->d->random_byte[b->idx] = Rng_range(&sda13_m6630, 0, 0xff);
                if (++e->next >= 16) {
                    e->next = 0;
                }
            }
        }
    }
    ret = 0;
    if (e->live == 0 && e->stop != 0) {
        ret = 1;
    }
    return ret;
}
