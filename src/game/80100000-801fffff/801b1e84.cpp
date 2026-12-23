/* 801b1e84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b1e84 */
//CPP
#include "match/ctx.h"

/* Catch or throw step of the actor o on target e: picks the throw point, plays the sounds, then sets the next state
   from the result of fn_8004d500 / fn_8004d584. rival() raises the counter +0x5fe of the holder of +0x40 when it is
   nearer to o than to the old target at +0x44. */
#include "match/ctx.h"
typedef struct H H;
typedef struct { void *x0; char p4[0x78 - 4]; H *x78; char p7c[0x82 - 0x7c]; u16 x82; u32 x84; } R;
struct H { u32 x0; void *x4; u8 b80 : 1; u8 r8 : 7; R **xc; };
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0x5fd-0x20]; u8 x5fd; u8 x5fe; } P44;
struct O;
struct P40 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17();
    virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41();
    virtual P44 *g();
};
typedef struct O O;
struct O {
    float x0; float x4; float x8; char p0[0x30-0xc]; O *x30; O *x34; float x38; float x3c; P40 *x40; P44 *x44; P40 *x48;
    H x4c; H *x5c; int x60;
    u8 b80 : 1; u8 s0 : 1; u8 s1 : 1; u8 s2 : 1; u8 s3 : 1; u8 b4 : 1; u8 r64b : 2;
    char p65[0x68 - 0x65]; int x68; int x6c; int x70; s8 x74;
};
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 p0; V4 p1; } Sg;
extern P40 *sda_m7708;
extern "C" {
u8 fn_80264810(R *);
void fn_8018109c(H *);
void fn_8015a14c(int, O *, int);
u8 fn_800487dc(P40 *, V4 *);
u8 fn_801b24c0(O *, P40 *);
u8 fn_800489fc(P40 *, Sg *, int, u8, int *);
u8 fn_80048858(P40 *, Sg *, int, int *, u8, float);
void fn_80159fc0(int, P40 *);
int fn_8004d500(P40 *, P44 *, int, u8, bool, F8 *, float);
int fn_8004d584(P40 *, float, P40 *, int, u8, bool);
void init_if_ready_b(H *, int, int);
void fn_80180b20(H *, O *);
}
static inline u8 Valid(H *h) {
    u8 ok;
    if (!h->b80) {
        ok = 0;
    } else if (h->xc) {
        R *r = *h->xc;
        u32 id = h->x0;
        ok = 0;
        if (h == r->x78 && id == r->x84) {
            if (r->x82 != 0 || (r->x0 != 0 && fn_80264810(r))) ok = 1;
        }
    } else {
        ok = 0;
    }
    return ok;
}
static inline void StopAll(O *o) {
        if (o->x4c.x4 && Valid(&o->x4c)) fn_8018109c(&o->x4c);
        if (o->x5c && o->x5c->x4 && Valid(o->x5c)) fn_8018109c(o->x5c);
}
static inline void rival(O *o, P40 *e) {
    if (o->x44 && o->x44 != (P44 *)e && o->x40->g()) {
        P44 *q = o->x44;
        P44 *r = o->x40->g();
        float dx2, dx, dz, dz2, rz, rx;
        rx = r->x14;
        rz = r->x1c;
        dz = rx - q->x14;
        dz2 = rx - o->x0;
        dx = rz - q->x1c;
        dx2 = rz - o->x8;
        if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->x5fe++;
    }
}
extern "C" u8 fn_801b1e84(O *o, P40 *e, Sg *s, u8 first, u8 c) {
    u8 ret = 0;
    u8 hit;
    int k;
    int res;
    if (fn_800487dc(e, &s->p1)) {
    hit = fn_801b24c0(o, e);
    u8 okv;
    /* & and not &&: the call is made whatever first is (bl at 0x801b1ee8, and. at 0x801b1ef4) */
    if (first & fn_800489fc(e, s, 2, hit, &k)) okv = 1;
    else okv = fn_80048858(e, s, 2, &k, hit, 0.0f);
    if (okv) {
    if (o->x60 == 1 || (o->x60 == 2 || o->x60 == 3) || o->x60 == 4) fn_80159fc0(0, e);
    if (c) {
        P44 *g = o->x40->g();
        if (e == sda_m7708 && o->x60 == 1 && o->b80) fn_8015a14c(0x49, o, 0);
        if (g) {
            F8 fl;
            /* the game clears the four bits twice: 0x801b1fb8..0x801b1ff0, then 0x801b1ff8..0x801b2020 */
            fl.a = 0; fl.b = 0; fl.c = 0; fl.d = 0;
            fl.a = 0; fl.b = 0; fl.c = 0; fl.d = 0;
            fl.a = o->s0; fl.b = o->s1; fl.c = o->s2; fl.d = o->s3;
            res = fn_8004d500(e, g, k, o->b80, o->x60 == 4, &fl, o->x38);
        } else {
            res = fn_8004d584(e, o->x38, o->x40, k, o->b80, o->x60 == 4);
        }
    } else {
        res = 2;
    }
    if (res != 3) {
        StopAll(o);
        o->b4 = 0;
    }
    switch (res) {
    case 2:
        if (hit) o->x68 = 6;
        else o->x68 = 5;
        o->x48 = e;
        ret = 1;
        break;
    case 0:
        if (hit) o->x68 = 6;
        else o->x68 = 5;
        o->x6c = k;
        ret = 1;
        o->x48 = e;
        rival(o, e);
        break;
    case 4:
    case 5: {
        P44 *g;
        P44 *q;
        ret = 1;
        g = o->x40->g();
        q = o->x44;
        if (q && q->x5fd) q->x5fd--;
        if (g) {
            if (e) o->x40 = e;
            o->x44 = g;
            o->x3c = 0.0f;
            if (res == 5) {
                o->x68 = 2;
                init_if_ready_b(&o->x4c, 0x2a, 0);
                if (o->x4c.x4) fn_80180b20(&o->x4c, o);
                fn_8015a14c(0x48, o, 0);
            } else {
                o->x68 = 1;
                init_if_ready_b(&o->x4c, 0x26, 0);
                if (o->x4c.x4) fn_80180b20(&o->x4c, o);
            }
            break;
        }
    }
    case 1:
        o->x68 = 7;
        ret = 1;
        rival(o, e);
        break;
    }
    }
    }
    return ret;
}



