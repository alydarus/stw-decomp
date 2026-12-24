/* 802779c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFireEffect_Update */
//CPP
#include "match/ctx.h"

/* 802779c0 CL144: E is a run of 0x20-byte records (header, sa[2], sb[1], sc[1]); the update loops walk them as Slot records */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { V4 v[16]; int w[16]; C4 c[16]; u8 b[16]; } X;
typedef struct { X *x0; u16 x4; u16 x6; } H;
typedef struct { char p0[0x10]; H *h; f32 k; u8 a; u8 life; u8 on; u8 max; s16 v; char p1e[2]; } Slot;
typedef struct E {
    V3 pos;
    u8 xc;
    u8 xd;
    char pe[0x10 - 0xe];
    V3 *tgt;
    char x14[0x1c - 0x14];
    u8 t;
    u8 tmax;
    u16 b0 : 2;
    u16 b1 : 2;
    u16 b2 : 2;
    u16 a0 : 3;
    u16 a1 : 3;
    u16 a2 : 3;
    u16 r : 1;
    Slot sa[2];
    Slot sb[1];
    Slot sc[1];
} E;
typedef struct { char p0[0x10]; int x10; } Tbl;
/* slot view used by the exact neighbour 80277390: slot j of E = (S2 *)((char *)e + j * 0x20) */
typedef struct { char p0[0x30]; H *x30; char p34[6]; u8 x3a; } S2;
extern "C" {
extern f32 sda_m7528;
extern f32 sda_m8000;
extern f32 D_80360434[3];
extern u8 CharacterFireParticle_Update_d(Slot *, V4 *, u8, f32);
extern u8 CharacterFireParticle_Update_c(Slot *, V4 *, u8, f32, f32);
extern u8 CharacterFireParticle_Update_b(Slot *, V4 *, void *, u8, f32);
extern u8 CharacterFireParticle_Update_a(Slot *, V4 *, void *, u8, f32, f32);
extern void CharacterFireParticle_Start_b(Slot *, E *, void *, Tbl *, void *);
extern void CharacterFireParticle_Start_c(Slot *, E *, Tbl *, void *);
extern void CharacterFireParticle_Start_a(Slot *, E *, void *, Tbl *);
extern void PageTable_RemoveUse(void *, H *);
extern void PageTable_AddUse(void *, H *);
}

static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void add3(V4 *p, f32 x, f32 y, f32 z) { p->x += x; p->y += y; p->z += z; }
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(0.5f + t) : (int)(t - 0.5f); }
static inline void kill(Slot *s) { *(int *)((char *)s->h->x0 + s->h->x6 * 16 + 0xc) = -1; }

/* 802779c0: update one effect emitter (follow target, step its particle slots, spawn new ones); returns 1 when finished */
extern "C" u8 CharacterFireEffect_Update(E *e, char *a, char *b, Tbl *tb, u8 on, f32 dt)
{
    Slot *s;
    V4 d;
    bool fade = e->t != 0;
    bool has;
    f32 k;
    if (!e->tgt) {
        f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to d.w without a target (DOL stfs f1 0x18(r1) at 802779c0+0x54; f1 still holds dt there; fix for PC port: dt) */
        set4(&d, 0.0f, 0.0f, 0.0f, w);
    } else {
        f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to d.w when there is a target (DOL stfs f5 0x18(r1) at 802779c0+0x98, f5 never written; fix for PC port) */
        set4(&d, e->tgt->x - e->pos.x, e->tgt->y - e->pos.y, e->tgt->z - e->pos.z, w);
    }
    {
        V3 *t = e->tgt;
        if (t) {
            e->pos.x = t->x;
            e->pos.y = t->y;
            e->pos.z = t->z;
        }
    }
    k = 1.0f;
    if (fade) {
        k = (f32)e->t / (f32)e->tmax * ((f32)e->xc - k) + k;
        e->t--;
    }
    has = tb->x10 != 0;
    {
        u32 n = e->a0;
    for (u32 i = 0; n && i < 2; i++) {
        s = (Slot *)e + i;
        if ((s += 1)->on) {
            u8 ok;
            n--;
            if (fade) ok = CharacterFireParticle_Update_c(s, &d, on, k, dt);
            else ok = CharacterFireParticle_Update_d(s, &d, on, dt);
            if (!ok) {
                s->on = 0;
                kill(s);
                e->a0--;
                PageTable_RemoveUse(b + 0xc, e->sa[i].h);
            }
        }
    }
    }
    {
        u32 n = e->a1;
        char *x = a + 0x1c;
        {
        for (u32 i = 0; n && i < 1; i++) {
            s = (Slot *)e + i;
            if ((s += 3)->on) {
                u8 ok;
                n--;
                if (fade) ok = CharacterFireParticle_Update_a(s, &d, x, on, k, dt);
                else ok = CharacterFireParticle_Update_b(s, &d, x, on, dt);
                if (!ok) {
                    s->on = 0;
                    kill(s);
                    e->a1--;
                    PageTable_RemoveUse(b + 0xc, e->sb[i].h);
                }
            }
        }
        }
    }
    {
        u32 n = e->a2;
    for (u32 i = 0; n && i < 1; i++) {
        if (e->sc[i].on) {
            V4 *p = &e->sc[i].h->x0->v[e->sc[i].h->x6];
            n--;
            add3(p, 0.0f, 2.0f * sda_m7528 * dt, 0.0f);
            if (on) {
                s16 v;
                u8 al;
                union { u32 i; f32 f; } u;
                if (e->sc[i].life <= e->sc[i].max) al = rnd((f32)e->sc[i].life * ((f32)e->sc[i].a / (f32)e->sc[i].max));
                else al = e->sc[i].a;
                v = e->sc[i].v;
                u.i = v;
                u.i |= u.i << 16;
                e->sc[i].v = rnd((f32)v * e->sc[i].k);
                p->w = u.f;
                {
                    /* two-step byte address: DOL adds x6*4 to x0 first, then stores at +0x143 (802779c0+0x478) */
                u8 *q = (u8 *)e->sc[i].h->x0;
                    q += e->sc[i].h->x6 * 4;
                    q[0x143] = al;
                }
                e->sc[i].life--;
            }
            if (e->sc[i].life == 0) {
                e->sc[i].on = 0;
                kill(&e->sc[i]);
                e->a2--;
                PageTable_RemoveUse(b + 0xc, ((S2 *)((char *)e + 0x60 + i * 0x20))->x30);
            }
        }
    }
    }
    if (on && e->tgt) {
        int r = rnd(sda_m8000 * D_80360434[0]) & 3;
        u8 done = 0;
        switch (r) {
        default:
            if (e->a0 < 2) {
                /* DOL forms e + b * 0x20 once and reads on/slot from it (add r3,r31,r0; lbz 0x3a(r3); addi r3,r3,0x20 at 802779c0+0x570) */
                E *v = (E *)((char *)e + e->b0 * 0x20);
                Slot *s = &v->sa[0];
                if (!v->sa[0].on) {
                CharacterFireParticle_Start_b(s, e, a, tb, e->x14);
                e->a0++;
                PageTable_AddUse(b + 0xc, e->sa[e->b0].h);
                if (++e->b0 >= 2) e->b0 = 0;
                done = 1;
                }
            }
        case 2:
            if (!done && e->a1 < 1) {
                E *v = (E *)((char *)e + e->b1 * 0x20);
                Slot *s = &v->sb[0];
                if (!v->sb[0].on) {
                CharacterFireParticle_Start_c(s, e, tb, e->x14);
                e->a1++;
                PageTable_AddUse(b + 0xc, e->sb[e->b1].h);
                if (++e->b1 >= 1) e->b1 = 0;
                done = 1;
                }
            }
        case 3:
            if (!done && has && e->a2 < 1) {
                E *v = (E *)((char *)e + e->b2 * 0x20);
                Slot *s = &v->sc[0];
                if (!v->sc[0].on) {
                CharacterFireParticle_Start_a(s, e, a + 0x38, tb);
                e->a2++;
                PageTable_AddUse(b + 0xc, e->sc[e->b2].h);
                if (++e->b2 >= 1) e->b2 = 0;
                }
            }
        }
    }
    {
        u8 r = 0;
        if (!e->tgt && !e->a0 && !e->a1 && !e->a2) r = 1;
        return r;
    }
}
