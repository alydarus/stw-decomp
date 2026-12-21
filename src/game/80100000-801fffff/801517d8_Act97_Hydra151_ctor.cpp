/* Act97_Hydra151_ctor @ 801517d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x80323a4c; it stores the activity id 0x97 at +8. Its caller 0x8014ea50 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

/* activity ctor (id 0x97): start the owner's pose, then spray up to n effects at a random yaw around it.
   The flag bits are set in Activity's initialiser list: that is what gives lhz/rlwimi/sth (a store in the body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { f32 m[4][4]; } M44;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct { u8 hi : 1, lo : 7; char p31[0x3c - 0x31]; s8 x3c; } StB;
typedef struct { char p[0x30]; u8 hi : 1, lo : 7; char p31[0x3c - 0x31]; s8 x3c; } St;
typedef struct { char p[4]; int x4; char p8[4]; St *xc[(0x624 - 0xc) / 4]; u8 x624[6]; u8 x62a; } T;
typedef struct { char p[0x54]; struct F8 f54; } Q;
typedef struct { char p[0x30c]; Q *q; } RQ;
typedef struct { Q *p; } NP;
typedef struct {
    char p[0xcc];
    V4 xcc[8];
    char p14c[0x1cc - 0x14c];
    f32 x1cc[8];
    f32 x1ec[8];
    char p20c[0x30c - 0x20c];
    Q *x30c[8];
} R;
typedef struct {
    char p[0x14];
    f32 x14, x18, x1c, x20;
    char p24[0x50 - 0x24];
    f32 x50;
    char p54[0xc0 - 0x54];
    void *xc0;
    int xc4;
    char pc8[0xe0 - 0xc8];
    char xe0[0x188 - 0xe0];
    T *x188;
    M44 *x18c;
    char p190[0x194 - 0x190];
    int x194;
    f32 x198, x19c, x1a0, x1a4;
    int x1a8, x1ac;
    struct F8 f1b0;
    char p1b1[0x233 - 0x1b1];
    struct F8 f233;
    struct F8 f234;
    char p235;
    struct F8 f236;
    char p237[0x240 - 0x237];
    u8 x240;
    char p241[0x308 - 0x241];
    struct F8 f308;
    char p309[3];
    struct F8 f30c;
    char p30d[0x31a - 0x30d];
    s16 x31a;
    char p31c[0x5f4 - 0x31c];
    int x5f4;
} Character;
/* base of all "activity" objects: five flag bits set in the initialiser list, owner, type id, vtable at 0xc */
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 5, f11 : 1, f12 : 4;
    Character *x4;
    int x8;
    Activity(Character *o, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(id) {}
    virtual void d0();
};
struct Act97_Hydra151 : Activity {
    f32 x10;
    f32 x14;
    s8 x18;
    Act97_Hydra151(Character *a, u8 p3, u8 p4, s8 p5, int p6);
    virtual void d0();
};
typedef struct { char p[0xc2]; u8 xc2; } D64;
typedef struct { char p[0x2d1c]; u16 x2d1c; } D2E;
typedef struct { char p[0x3ee8]; u16 x3ee8; } DB3;
typedef struct { char p[0x44]; char x44[4]; } W;
extern "C" {
extern char D_803af484[], D_80448bc0[];
extern D64 D_803a64dc;
extern D2E D_803c2e54;
extern DB3 D_8035b330;
extern M44 D_803a89d0;
extern M44 D_8034c0fc;
extern int D_80351b98[];
extern s8 sda_m7939;
extern int sda_m6630;
extern Character *sda_m7708;
extern W *sda_m69c0;
R *fn_80155e18(void);
u8 fn_801ee234(void *);
void fn_8014a9ec(R *, int);
void fn_8014adc0(R *);
void fn_8014ad6c(R *, u8);
void fn_8014aef8(R *);
void fn_8007b3ec(void *);
void fn_800abb38(void *, void *);
void fn_802556a0(char *, int);
void fn_8020468c(char *, int, f32 *);
void fn_800494d0(Character *, int, int);
void fn_8005ab0c(int *, M44 *, M44 *);
void fn_8005ab3c(int *, int, M44 *, M44 *);
f32 fn_80012ad0(f32 *);
f32 fn_80206100(int *);
u16 fn_80206120(int *, int);
double fn_802d17a8(double);

double fn_802d1d10(double);
void fn_8006a8f0(DB3 *, Character *, V4 *, int, int, int, int, int, V4 *);
void fn_80247450(f32, void *, Character *, int);
}
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(Character *e, int id, u8 loop) {
    if (e->f1b0.a0) fn_8007b3ec(e->xe0);
    e->x1ac = id;
    e->x198 = 0.0f;
    e->x19c = 1.0f;
    e->x194 = (int)(e->x198 / 0.05f);
    e->f1b0.a0 = loop;
    if (loop) {
        e->x1a0 = e->x198;
        e->x1a8 = e->x194 + 2;
        e->x1a4 = f2t(e->x1a8) - e->x1a0;
    }
    fn_800abb38(e->xe0, e->xe0);
}
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline float Cos(float a) { return (float)fn_802d17a8(a); }
static inline float Sin(float a) { return (float)fn_802d1d10(a); }
static inline void rotY(V4 *v, float ang) {
    float x = v->x;
    float c = Cos(ang);
    float s = Sin(ang);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
/* facing b plus a random offset of +-45 degrees */
static inline float sprayYaw(float b) { return 1.57f * fn_80206100(&sda_m6630) + b - 0.785f; }
static inline M44 *getm(const Character *q) {
    u8 idx;
    if (q->x188 == 0) return &D_803a89d0;
    idx = q->x188->x62a;
    if (idx >= q->x188->x4) idx = q->x188->x624[0];
    return &q->x18c[idx];
}
static inline M44 *getbm(const Character *q, int bb) {
    T *t = q->x188;
    u8 idx;
    s8 b;
    if (t == 0) return &D_803a89d0;
    b = bb;
    idx = b;
    if (b < 0x23) idx = t->x624[b];
    if (idx >= t->x4) idx = t->x624[0];
    return &q->x18c[idx];
}
static inline M44 *ident(void) {
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f; D_8034c0fc.m[0][1] = 0.0f; D_8034c0fc.m[0][2] = 0.0f; D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f; D_8034c0fc.m[1][1] = 1.0f; D_8034c0fc.m[1][2] = 0.0f; D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f; D_8034c0fc.m[2][1] = 0.0f; D_8034c0fc.m[2][2] = 1.0f; D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f; D_8034c0fc.m[3][1] = 0.0f; D_8034c0fc.m[3][2] = 0.0f; D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    return &D_8034c0fc;
}
static inline u8 isA(Character *a) { int x = a->xc4; u8 t = 0; if (x == 0x44 || x == 0x27) t = 1; return t; }
static inline u8 isB(Character *a) { int x = a->xc4; u8 t = 0; if (x == 0x43 || x == 0x27) t = 1; return t; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
Act97_Hydra151::Act97_Hydra151(Character *a, u8 p3, u8 p4, s8 p5, int p6) : Activity(a, 0x97) {
    u8 f;
    u8 done;
    s8 n;
    s8 c;
    float w; /* ORIGINAL READS UNSET VALUE: never written, stored to pos.w / d.w by set4 (fix for PC port) */
    T *t;
    a->f30c.a0 = 1;
    a->f308.a2 = 0;
    f2 = 0;
    f1 = 0;
    a->f234.a0 = 1;
    a->x240 = 0;
    a->f236.a6 = 1;
    a->f233.a7 = 0;
    a->f236.a2 = 0;
    x18 = p5;
    c = x18;
    {
        RQ *rq = (RQ *)((NP *)fn_80155e18() + c);
        Q *q = rq->q;
        done = 0;
        q->f54.a2 = 0;
        n = p6 / 0x3b;
        f = p3;
        q->f54.a3 = 1;
        q->f54.a4 = 0;
    }
    x14 = 1.5f;
    if ((a->x1ac == 0xc4 || fn_801ee234(sda_m7708->xc0)) && (sda_m7708->f30c.a1 || D_803a64dc.xc2)) f = 1;
    if (p4 && isA(a)) {
        n = 0;
        fn_8014a9ec(fn_80155e18(), 1);
        if (isB(a)) {
            fn_8014adc0(fn_80155e18());
        } else {
            fn_8014ad6c(fn_80155e18(), x18);
            fn_8014aef8(fn_80155e18());
        }
        goto tail;
    }
    if (!f) {
        Character *g = sda_m7708;
        M44 buf;
        St *st = g->x188->xc[g->x1ac];
        int id;
        if (st->lo == 1) id = st->x3c; else id = 0x3c;
        if (id == 0x3c) {
            fn_8005ab0c(&g->x5f4, &buf, getbm(g, D_80351b98[g->x5f4]));
        } else {
            fn_8005ab3c(&g->x5f4, id, &buf, getbm(g, D_80351b98[id]));
        }
        ident();
        if (isB(a)) n = 10;
        switch (a->x1ac) {
        case 0x80:
            setanim(a, 0x81, 1);
            goto tail;
        case 0x81:
            setanim(a, 0x82, 1);
            goto tail;
        case 0x82:
            setanim(a, 0x83, 1);
            n = 3;
            goto tail;
        }
        fn_8014a9ec(fn_80155e18(), 0);
        if (sda_m7708->x1ac <= 0x34) {
            setanim(a, 0x80, 1);
        } else {
            if (n <= 4) n = 4;
            setanim(a, 0x83, 1);
        }
    } else {
        done = 1;
        if (!fn_801ee234(sda_m7708->xc0)) n = 6;
        if (!isA(a)) {
            fn_802556a0(D_80448bc0, 1);
            if (a->xc4 == 1) {
                fn_8020468c(D_803af484, 0x6b, &a->x14);
                fn_800494d0(a, 0x44, 0);
            } else if (a->xc4 == 0x43) {
                fn_800494d0(a, 0x27, 0);
                fn_8020468c(D_803af484, 0x6c, &a->x14);
            }
        }
        fn_8014aef8(fn_80155e18());
        fn_8014a9ec(fn_80155e18(), 1);
        setanim(a, 0x89, 0);
    }
tail:
    {
        V4 pos, d;
        M44 *m = getm(a);
        float px, py, pz;
        Character *g;
        pz = m->m[2][3];
        py = m->m[1][3];
        px = m->m[0][3];
        g = sda_m7708;
        set4(&pos, px, py, pz, w);
        pos.y = getm(g)->m[1][3];
        set4(&d, g->x14 - pos.x, g->x18 - pos.y, g->x1c - pos.z, w);
        if (fn_80012ad0(&d.z) < 12.0f) {
            s8 i;
            u16 cur, lim;
            for (i = 0; i < n; i++) {
                V4 v;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.75f;
                rotY(&v, wrap(sprayYaw(a->x50)));
                fn_8006a8f0(&D_8035b330, a, &pos, 7, 10, 0, 1, 0, &v);
            }
            cur = sda_m7708->x31a + D_8035b330.x3ee8;
            lim = (float)D_803c2e54.x2d1c;
            if (cur < lim && fn_80206120(&sda_m6630, (lim * 3) >> 1) > cur) {
                V4 v;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.75f;
                {
                    f32 yaw = a->x50;
                    rotY(&v, wrap(sprayYaw(yaw)));
                }
                fn_8006a8f0(&D_8035b330, a, &pos, 1, 10, 0, 1, 0, &v);
            }
        }
    }
    {
        f32 x, y, z, ww;
        R *r;
        z = a->x1c;
        z += 4.0f;
        x = a->x14;
        y = a->x18;
        ww = a->x20;
        c = x18;
        r = fn_80155e18();
        r->xcc[c].x = x;
        r->xcc[c].y = y;
        r->xcc[c].z = z;
        r->xcc[c].w = ww;
        r->x1cc[c] = 10.0f;
        r->x1ec[c] = 1000.0f;
    }
    x10 = -1.0f;
    t = a->x188;
    if (done) {
        u8 idx;
        if (t == 0) idx = 0;
        else {
            idx = t->x62a;
            if (idx >= t->x4) idx = t->x624[0];
        }
        fn_80247450(1.0f, sda_m69c0->x44, a, (s8)idx);
    }
}
void use_d(Character *a, u8 p3, u8 p4, s8 p5, int p6) { new Act97_Hydra151(a, p3, p4, p5, p6); }
