/* 801e0480 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e0480; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the power state as in power_state.h; the battle stats as in battlestats_generated.h; the character fields
   are named as in character_generated.h and health_generated.h; the combat manager by its use in 801e3e8c (message
   ring, frame time, modules); the module as in 801e3e8c and 801e441c. dist2 is compared with squares (801e1840). */
//CPP
#include "match/ctx.h"

/* Source shape from the Xbox twin 0xb5690: aim = owner + d * K / len with a real operator/ (0xb5b69..0xb5bbc), squared distance of owner - target < 25
   (0xb5a78..0xb5a93), ring post as Cancel / Post / Send methods (0x6ebc0). The level test reads the same field once through c and once through
   p->x2c: the DOL keeps the limit in a fresh temporary there (lbz r0,0x61(r3) at 0x801e0620); with one spelling only registers r0 / r3-r5 differ. */

#include "match/ctx.h"
extern "C" {
#include "match/B/ringm.h"
}
typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        x = (float)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        float tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) x = D_804782E0[0];
    }
    return x;
}
/* ORIGINAL READS UNSET VALUE: V4(x,y,z) leaves w unset and it is copied into D_8038b5dc.w (DOL stfs f31,0xc(r3) at 0x801e0d50, f31 never written) (fix for PC port: w = 0 in the constructor). */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V4 &b) { x = b.x; y = b.y; z = b.z; w = b.w; }
    V4(float X, float Y, float Z) { x = X; y = Y; z = Z; }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator/(f32 k) const { f32 inv = 1.0f / k; return V4(x * inv, y * inv, z * inv); }
};
static inline void set3(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline f32 LenSqP(const V4 *v) { return v->x * v->x + v->y * v->y + v->z * v->z; }
static inline f32 LenSqV(V4 v) { return LenSqP(&v); }
struct T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual V4 *f98();
};
struct TT { char p[0x1c]; u8 rage_mode; };
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct D310 { char p[0x52]; short x52; char p54[0x61 - 0x54]; signed char x61;
    int MaxHealth() const { return x52; }
    int MaxLevel() const { return x61; }
};
struct C {
    char p0[0x14]; V4 pos;
    char p24[0xc0 - 0x24]; TT *power;
    char pc4[0x310 - 0xc4]; D310 *stats; char p314[0x31a - 0x314]; short hp;
    char p31c[0x320 - 0x31c]; f32 dist2;
    char p324[0x341 - 0x324]; signed char muller_count_b; signed char muller_count_c;
};
struct Q { char p[0x1c]; u8 x1c; char p1d[3]; f32 x20; f32 x24; };
struct M { char p[0xd0]; u32 pending; u32 pump_mask; char pd8[5]; signed char ring_live; char pde[0x118 - 0xde]; f32 frame_time; };
struct Snd { char p[6]; unsigned short x6; };
struct P {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3();
    char p4[0x28 - 4]; M *manager; C *leader; char p30[0x38 - 0x30]; short x38; char p3a[2]; int target;
    char p40[0x98 - 0x40]; f32 x98, x9c, xa0, xa4; int state; char pac[4]; int order;
    char pb4[0xbc - 0xb4]; short xbc; char pbe[2]; T *pickup; Snd *xc4; T *xc8; Q *xcc; C *xd0;
    f32 xd4; f32 xd8; signed char xdc; char pdd; F8 de;
};
extern struct { char p[0x753]; F8 f; } D_80448bc0;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80302ac0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions that come before this one in the file, in pool order from 0x80302c1a */
static const char *earlierText[4] = { "%s_Trigger_Medusa", "%s_m%d", "%s_Medusa", "%s_Stopwatch" };
extern struct { char p[0x3c]; F8 f; } D_803cc540;
extern char D_8035b330[];
extern V4 D_8038b5dc;
extern f32 sda_m7d10;
extern "C" void fn_801e0da8(P *);
extern "C" void fn_802556a0(void *, int);
extern "C" void fn_800468e0(C *, int, int, int);
extern "C" void EntityManager_trigger(void *, unsigned short, void *);
extern "C" u8 fn_801edb18(TT *);
extern "C" void upd__1OFv(P *);
extern "C" void fn_801e2fa8(M *, int, int);


static inline void Cancel(struct Ring *r, int type) {
    int k;
    for (k = 0; k < 10; k++) {
        struct Slot *t = &r->slot[k];
        if (t->isfree == 0 && t->type == type) { t->isfree = 1; t->type = 1; t->flag = 0; r->live -= 1; break; }
    }
}
static inline struct Slot *Post(struct Ring *r, int type) {
    s8 i; s8 st; struct Slot *s;
    r->pending |= type;
    i = r->write; st = i;
    do {
        s = &r->slot[i];
        if (s->isfree != 0) {
            s->isfree = 0; s->flag = 0; s->listeners = 0; s->type = type;
            r->live += 1; r->write = i + 1; if (r->write == 10) r->write = 0;
            return s;
        }
        i += 1; if (i == 10) i = 0;
    } while (i != st);
    fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
    fn_8007bb7c();
    return 0;
}
static inline struct Slot *Send(struct Ring *r, int type) {
    if (r->pending & type) Cancel(r, type);
    return Post(r, type);
}
static inline struct Slot *SendM(M *m, int type) { struct Ring *r = (struct Ring *)((char *)m + 8); return Send(r, type); }
static inline f32 LenSq(const V4 *v) { return LenSqV(*v); }
static inline f32 DistSq(const V4 *a, const V4 *b) { V4 d; V4 *pd = &d; set3(pd, a->x - b->x, a->y - b->y, a->z - b->z); return LenSq(pd); }
static inline int MaxH(const D310 *d) { return d->x52; }
extern "C" void fn_801e0480(P *p) {
    M *m = p->manager;
    signed char t;
    m->pump_mask = 0x108080c;
    if (m->pending & 0x108080c) t = m->ring_live; else t = 0;
    if (t) fn_801e0da8(p);
    if (D_80448bc0.f.a2 && !p->leader->power->rage_mode) fn_802556a0(&D_80448bc0, 0);
    {
        Q *q = p->xcc;
        if (q && q->x1c) {
            C *ch = p->xd0;
            int n = (int)((f32)ch->stats->x52 * (q->x24 / q->x20));
            int d = ch->hp - n;
            if (d >= 1) fn_800468e0(ch, d, 0, 0);
            else if (d < 0) ch->hp = n;
        }
    }
    {
        T *e = p->pickup;
        if (e) {
            if (!((TT *)e)->rage_mode) {
                p->xc8 = 0;
                p->pickup = 0;
                p->de.a1 = 0;
                p->de.a2 = 0;
            } else {
                V4 *v;
                p->order = (int)e;
                v = p->pickup->f98();
                p->x98 = v->x;
                p->x9c = v->y;
                p->xa0 = v->z;
                p->xa4 = v->w;
            }
        }
    }
    {
        C *c = p->leader;
        if (c->dist2 < 25.0f) {
            if (c->muller_count_c > c->stats->x61 || c->muller_count_b >= p->leader->stats->x61) p->xd4 = 1.0f;
            if (p->xd4 >= 1.0f || D_803cc540.f.a2) {
                D_803cc540.f.a3 = 1;
                if (p->xd4 < 0.25f) p->xd4 = 0.25f;
            }
        } else {
            D_803cc540.f.a3 = 0;
        }
    }
    {
        C *c = p->leader;
        if (c->muller_count_b >= c->stats->x61) p->de.a2 = 1;
    }
    if (p->xc4) {
        p->xd8 += p->manager->frame_time;
        if (p->xc4 && !p->de.a1) {
            f32 f = 15.0f * ((f32)p->leader->hp / (f32)p->leader->stats->MaxHealth()) + 5.0f;
            if (p->de.a2) f *= 0.5f;
            if (p->xd8 > f && !p->pickup) {
                p->xd8 = 0.0f;
                p->de.a1 = 1;
            }
        } else if (!p->pickup) {
            C *c = p->leader;
            f32 f = 4.0f * ((f32)c->hp / (f32)c->stats->MaxHealth()) + 2.0f;
            if (c->muller_count_b >= c->stats->x61) f *= 0.5f;
            if (p->xd8 > f) {
                EntityManager_trigger(D_8035b330, p->xc4->x6, c);
                if (!p->xc8) p->order = (int)(p->xc8 = (T *)p->v3());
                p->xd8 = -10.0f;
            }
        }
    }
    if (!p->pickup && p->leader->power && fn_801edb18(p->leader->power)) p->xd4 += p->manager->frame_time;
    if (p->xdc) {
        upd__1OFv(p);
        if (p->state >= 5) {
            if (p->leader->dist2 < 16.0f) {
                if (!p->de.a0) {
                    struct Slot *s;
                    fn_801e2fa8(p->manager, 8, 1);
                    p->de.a0 = 1;
                    s = SendM(p->manager, 0x4000);
                    *(int *)s = p->target;
                    s->sender = 1;
                    s->flag = 1;
                }
            } else if (p->de.a0) {
                fn_801e2fa8(p->manager, 8, 0);
            }
        }
    } else {
        upd__1OFv(p);
    }
    {
        C *c = p->leader;
        if (c->muller_count_b >= c->stats->x61) {
            p->x38 = p->xbc;
        } else if (p->pickup) {
            if (DistSq(&p->leader->pos, p->pickup->f98()) < 25.0f) p->x38 = 0x60;
            else p->x38 = p->xbc;
        } else if (p->xd4 >= 1.0f && !D_803cc540.f.a2 && fn_801edb18(c->power)) {
            p->x38 = 0x60;
        } else {
            p->x38 = p->xbc;
        }
    }
    if (p->xc8) {
        if (p->de.a2) {
            C *c = p->leader;
            D_8038b5dc.x = c->pos.x;
            D_8038b5dc.y = c->pos.y;
            D_8038b5dc.z = c->pos.z;
            D_8038b5dc.w = c->pos.w;
        } else {
            C *c = p->leader;
            V4 *v = p->xc8->f98();
            V4 d;
            f32 len;
            d = *v - c->pos;
            d.y = 0.0f;
            len = My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
            if (len < 5.0f) {
                V4 *w = p->xc8->f98();
                D_8038b5dc.x = w->x;
                D_8038b5dc.y = w->y;
                D_8038b5dc.z = w->z;
                D_8038b5dc.w = w->w;
            } else {
                d = d * sda_m7d10 / len;
                D_8038b5dc = p->leader->pos + d;
            }
        }
    }
}
