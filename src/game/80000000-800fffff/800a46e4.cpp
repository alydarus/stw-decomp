/* 800a46e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a46e4__FP1O */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct IT;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z, pad; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; char p30[0x10]; } M;
typedef struct { char p[8]; float x8; } AN;
typedef struct { char p[4]; int x4; char p8[4]; AN *anim[0x6e]; char p1c4[0x624 - 0x1c4]; u8 x624; char p625[0x62d - 0x625]; u8 x62d; } Q;
typedef struct { F8 f0; char p1[7]; float x8; char pc[0x2c - 0xc]; u32 x2c; } B;
typedef struct {
    char p0[0x14];
    float x14, x18, x1c;
    char p20[0x50 - 0x20];
    float x50;
    char p54[0xbc - 0x54];
    B *xbc;
    char pc0[0xc4 - 0xc0];
    int xc4;
    char pc8[0xe0 - 0xc8];
    char xe0[0x188 - 0xe0];
    Q *x188;
    M *x18c;
    char p190[4];
    int x194;
    float x198;
    float x19c;
    float x1a0;
    float x1a4;
    int x1a8;
    int x1ac;
    F8 f1b0;
    char p1b1[0x1c4 - 0x1b1];
    u8 x1c4;
    char p1c5[0x5cc - 0x1c5];
    int x5cc;
} E;
typedef struct { u16 hi : 6, st : 4, lo : 6; } ST;
typedef struct {
    ST x0;
    char p2[2];
    E *x4;
    int x8;
    char pc[4];
    char x10[4];
    IT **x14;
    u32 x18;
    u32 x1c;
    char p20[0x28 - 0x20];
    float x28;
    char x2c;
    F8 f2d;
} O;
typedef struct { int a, b; } R;
typedef struct { char p[0xa9]; u8 xa9; } GL;
extern R sda_m6630;
extern const float sda2_m6b80;
extern M D_8038b718;
extern char D_803c76ec[];
extern u32 D_802f56c0[];
extern GL D_803a871c;
extern u8 sda_m72aa;
extern s8 sda_m72a9;
extern "C" float fn_80206100(R *);
extern "C" double fn_802d17a8(double);
static inline float fsw(float a) { return fn_802d17a8(a); }
extern "C" double fn_802d1d10(double);
extern "C" double fn_802d1ea0(double, double);
extern "C" void fn_8000f84c(void *, E *, V4 *);
extern "C" void fn_801b8a50(void *, V4 *, E *, V3 *, u8, void *);
extern "C" void fn_801b86f8(void *, V4 *, E *, void *, u32, u8, void *);
extern "C" void fn_801b87d4(void *, V4 *, E *, void *, u8, void *);
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
extern "C" void fn_800495f0(E *, int);
extern "C" u8 fn_8005670c(B *);
extern "C" void fn_80056694(B *, E *);
extern "C" void fn_80056720(B *);
struct IT {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual float *pos();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void *talk();
};
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline M *getm(E *e) {
    int idx;
    if (e->x188 == 0) return &D_8038b718;
    idx = e->x188->x62d;
    if (idx >= e->x188->x4) idx = e->x188->x624;
    return &e->x18c[(u8)idx];
}
static inline M * getm__w1(E *e) { return getm(e); }

static inline float yaw(V4 *d) { return (float)fn_802d1ea0(d->x, d->z); }
static inline u8 moving(E *e) {
    u8 r = 0;
    if (e->xbc && e->xbc->x8 != sda2_m6b80) r = 1;
    return r;
}
static inline u8 run8(E *e) {
    u8 m = 0;
    if (e->x5cc == 8) {
        if (moving(e)) m = 1;
    }
    return m;
}
static inline u8 moving2(E *e) {
    float k = sda2_m6b80;
    u8 r = 0;
    if (e->xbc && e->xbc->x8 != k) r = 1;
    return r;
}
static inline void tick(void) {
    if (!sda_m72a9) {
        sda_m72aa = 0;
        sda_m72a9 = 1;
    }
    if (++sda_m72aa == 5) sda_m72aa = 0;
}
static inline void say(O *o, u32 i) {
    void *r;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
    V4 q;
    tick();
    r = o->x14[i]->talk();
    {
        M *m = getm__w1(o->x4);
        set4(&q, m->xc, m->x1c, m->x2c, w);
    }
    if (r) fn_801b86f8(D_803c76ec, &q, o->x4, r, D_802f56c0[sda_m72aa], moving2(o->x4), &o->f2d);
    else fn_801b87d4(D_803c76ec, &q, o->x4, o->x14[i], moving2(o->x4), &o->f2d);
    o->x18++;
}
static inline void say_w(O *o, u32 i, float w) {
    void *r;
    V4 q;
    tick();
    r = o->x14[i]->talk();
    {
        M *m = getm__w1(o->x4);
        set4(&q, m->xc, m->x1c, m->x2c, w);
    }
    if (r) fn_801b86f8(D_803c76ec, &q, o->x4, r, D_802f56c0[sda_m72aa], moving2(o->x4), &o->f2d);
    else fn_801b87d4(D_803c76ec, &q, o->x4, o->x14[i], moving2(o->x4), &o->f2d);
    o->x18++;
}
static inline void fire(O *o) {
    float base;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
    float k;
    float ang;
    float s, c;
    V3 v;
    V4 q;
    ang = o->x28;
    base = 4.0f;
    if (o->x18 != 0) base += fn_80206100(&sda_m6630) - 0.5f;
    k = sda2_m6b80;
    v.x = k;
    v.y = base;
    v.z = 20.0f;
    s = (float)fn_802d17a8(ang);
    c = (float)fn_802d1d10(ang);
    v.x = v.x * s + v.z * c;
    v.z = k * -c + v.z * s;
    {
        M *m = getm(o->x4);
        set4(&q, m->xc, m->x1c, m->x2c, w);
    }
    fn_801b8a50(D_803c76ec, &q, o->x4, &v, moving(o->x4), &o->f2d);
    o->x18++;
}
static inline void fire_w(O *o) {
    float ang;
    float base;
    float k;
    float s;
    float c;
    float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
    V3 v;
    V4 q;
    ang = o->x28;
    base = 4.0f;
    if (o->x18 != 0) base += fn_80206100(&sda_m6630) - 0.5f;
    k = sda2_m6b80;
    v.x = k;
    v.y = base;
    v.z = 20.0f;
    s = (float)fsw(ang);
    c = (float)fn_802d1d10(ang);
    v.x = v.x * s + v.z * c;
    v.z = k * -c + v.z * s;
    {
        M *m = getm(o->x4);
        set4(&q, m->xc, m->x1c, m->x2c, w);
    }
    fn_801b8a50(D_803c76ec, &q, o->x4, &v, moving(o->x4), &o->f2d);
    o->x18++;
}


void fn_800a46e4(O *o)
{
    E *e;
    switch (o->x0.st) {
    case 0:
        break;
    case 1:
        if (o->f2d.a3) {
            IT *it = 0;
            float ang;
            if (o->x18 < o->x1c) it = o->x14[o->x18];
            if (it) {
                float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */
                V4 d;
                float *p;
                e = o->x4;
                p = it->pos();
                set4(&d, p[0] - e->x14, p[1] - e->x18, p[2] - e->x1c, w);
                ang = yaw(&d);
                fn_8000f84c(o->x10, o->x4, &d);
            } else {
                ang = o->x28;
            }
            e = o->x4;
            if (e->x50 != ang) e->x1c4 = 1;
            e->x50 = ang;
        }
        break;
    case 2:
        if (o->x8 == 0x57) {
            if (o->x1c != 0) { float w; /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores a never-written saved FPR as the .w of the V4 position (fix for PC port) */ say_w(o, 0, w); }
            else fire_w(o);
        } else if (o->x8 == 0x58) {
            if (o->x18 < o->x1c) say(o, o->x18);
            else fire(o);
        }
        e = o->x4;
        if (e->f1b0.a0) fn_8007b3ec(e->xe0);
        e->x1ac = 0x6a;
        e->x198 = sda2_m6b80;
        e->x19c = 1.5f;
        e->x194 = (int)(e->x198 / 0.05f);
        e->f1b0.a0 = 1;
        e->x1a0 = e->x198;
        e->x1a8 = e->x194 + 2;
        {
            float t = 0.05f * (float)e->x1a8;
            e->x1a4 = t - e->x1a0;
        }
        fn_800abb38(e->xe0, e->xe0);
        o->x4->xbc->f0.a1 = 0;
        {
            B *b = o->x4->xbc;
            u32 n = 1;
            if (b->x2c < n) n = b->x2c;
            b->x2c -= n;
        }
        o->x0.st = 0;
        break;
    case 3:
        break;
    }
    e = o->x4;
    if (e->x1ac == 0x6d) {
        AN *a = e->x188->anim[e->x1ac];
        if (e->x198 > 0.02f) fn_800495f0(e, 8);
        if (o->x4->x198 > a->x8 - 0.15f) o->x4->xbc->f0.a1 = 1;
    }
    D_803a871c.xa9 = 1;
    if (o->x4 && o->x4->xc4 == 0) {
        u8 f;
        u8 r;
        e = o->x4;
        f = run8(e);
        r = fn_8005670c(e->xbc);
        if (f && !r) fn_80056694(o->x4->xbc, o->x4);
        else if (!f && r) fn_80056720(o->x4->xbc);
    }
}
