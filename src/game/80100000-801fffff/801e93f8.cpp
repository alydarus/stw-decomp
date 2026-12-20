/* 801e93f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e93f8 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// The position of the owner goes through pos(), like the position of every other camera target: at 801e9b4c, 801e9b68 and
// 801e9d74 the original works out that argument before the rig in front of it.
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
/* camera-director update: same TU as exact 801e9ee8 (types F8/F68/E/G from there).
   Counts down the shake timer, plays a pending cue's sound, then lets the
   camera script (fn_801e8a48) pick a move; when it has none, runs the
   director state o->x5c: follow the current track node's camera (0/1),
   look along it (2), track with a smoothing speed (3/6/7) or the
   three-step cut sequence (5). Track nodes live in a key -> next/camera/sound table. */
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
struct F68 { u8 a : 1, b : 1, c : 1; bool d : 1; bool e : 1; u8 f : 1, g : 1, h : 1; };
struct V4 { f32 x, y, z, w; };
/* camera object (from the manager D_8035b330) */
struct W {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual V4 *pos();          /* 0x98 */
    virtual void s39(); virtual void s40(); virtual void s41();
    virtual f32 speed();        /* 0xa8 */
    char p4[2];
    u16 snd;                    /* 6 */
};
struct Lim { char p[0x52]; s16 max; };
struct E {
    char p[0x14];
    V4 v;                       /* 0x14 position */
    char p24[0x24c - 0x24];
    char x24c[4];               /* camera rig (first byte = F8 flags) */
    char p250[0x310 - 0x250];
    Lim *x310;
    char p314[0x31a - 0x314];
    s16 x31a;
    V4 *pos() { return &v; }    /* inline twin of the virtual pos() of W */
};
/* track node */
struct N { u32 key; u32 next; u32 cam; u32 snd; };
struct G { char p[0x38]; N e[(0xb78 - 0x38) / 0x10]; u32 n; int xb7c; char pb80[0xba8 - 0xb80]; u32 xba8; };
struct O {
    char p[0x20];
    E *x20;
    char p24[0x54 - 0x24];
    u32 x54;                    /* previous node */
    u32 x58;                    /* current node */
    int x5c;                    /* director state */
    int x60;                    /* state last frame */
    u32 x64;                    /* cut step */
    F68 f68;
    char p69[3];
    int x6c;
    char p70[4];
    f32 x74;                    /* shake timer */
};
extern "C" E *sda_m7708;
extern "C" G *sda_m6800;
extern "C" char D_8035b330[];
extern "C" f32 D_80360434[];
extern "C" W *fn_8006a218(char *, u32);
extern "C" void fn_80066f40(char *, u32, int);
extern "C" u32 fn_801e8a48(G *, V4 *);
extern "C" void fn_801ea3e8(char *, V4 *, f32, f32, E *);
extern "C" void fn_801ea2cc(char *, V4 *, f32, f32, E *);
extern "C" void fn_801ea478(char *, V4 *, f32, f32, E *);
extern "C" void fn_801ea35c(char *, V4 *, f32, f32);
extern "C" void fn_801ea5c4(char *, V4 *, f32);
static inline void cpy(V4 *d, const V4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}
/* advance *k to its next node; 1 when *k changed */
static inline int step(G *g, u32 *k) {
    u32 i;
    for (i = 0; i < g->n; i++) {
        if (g->e[i].key == *k) {
            *k = g->e[i].next;
            return 1;
        }
    }
    if (*k != 0) {
        *k = 0;
        return 1;
    }
    return 0;
}
/* switch *cur to the director's node, step the director on; 1 when *cur changed */
static inline int take(G *g, u32 *cur) {
    int b = 0;
    if (*cur != g->xba8) b = 1;
    *cur = g->xba8;
    step(g, &g->xba8);
    return b;
}

/* play node k's sound cue */
static inline void cue(G *g, u32 k) {
    u32 i;
    for (i = 0; i < g->n; i++) {
        if (g->e[i].key == k) {
            W *w = fn_8006a218(D_8035b330, g->e[i].snd);
            if (w) fn_80066f40(D_8035b330, w->snd, 0);
            break;
        }
    }
}
/* camera id of node k */
static inline u32 cam(G *g, u32 k) {
    u32 i;
    if (k == 0) return 0;
    for (i = 0; i < g->n; i++) {
        if (g->e[i].key == k) return g->e[i].cam;
    }
    return 0;
}
extern "C" void fn_801e93f8(O *o) {
    V4 t;
    V4 va;
    V4 vb;
    V4 vc;
    V4 vd;
    V4 ve;
    if (o->f68.e) return;
    if (o->x74 < 0.0f) {
        E *e = o->x20;
        s16 c = e->x31a;
        s16 m = e->x310->max;
        if (c > m) c = m;
        e->x31a = c;
        o->x74 = 0.25f;
    } else {
        o->x74 = o->x74 - D_80360434[1];
    }
    if (!((F8 *)o->x20->x24c)->c && !o->f68.c) return;
    if (o->f68.b && !o->f68.c) cue(sda_m6800, o->x58);
    o->f68.c = 0;
    switch (fn_801e8a48(sda_m6800, &t)) {
    case 0:
        fn_801ea3e8(o->x20->x24c, &t, 1.0f, 5.0f, sda_m7708);
        return;
    case 1:
        fn_801ea2cc(o->x20->x24c, &t, 1.0f, 5.0f, sda_m7708);
        return;
    case 2:
        fn_801ea5c4(o->x20->x24c, &t, 0.0f);
        return;
    case 3:
        fn_801ea478(o->x20->x24c, &t, 1.0f, 80.0f, 0);
        return;
    case 6:
        fn_801ea478(o->x20->x24c, &t, 1.0f, 80.0f, sda_m7708);
        return;
    case 7:
        fn_801ea35c(o->x20->x24c, &t, 1.0f, 5.0f);
        return;
    }
    o->x5c = sda_m6800->xb7c;
    switch (o->x5c) {
    case 0:
    case 1: {
        u32 c;
        o->f68.b = take(sda_m6800, &o->x58);
        if (o->f68.b) {
            c = cam(sda_m6800, o->x58);
            if (c == 0) cpy(&va, &o->x20->v);
            else cpy(&va, fn_8006a218(D_8035b330, c)->pos());
            if (o->x5c != 0) fn_801ea3e8(o->x20->x24c, &va, 1.0f, 80.0f, sda_m7708);
            else fn_801ea2cc(o->x20->x24c, &va, 1.0f, 80.0f, sda_m7708);
        }
        break;
    }
    case 2: {
        u32 c;
        o->f68.b = take(sda_m6800, &o->x58);
        if (o->f68.b) {
            c = cam(sda_m6800, o->x58);
            cpy(&vb, fn_8006a218(D_8035b330, c)->pos());
            fn_801ea5c4(o->x20->x24c, &vb, fn_8006a218(D_8035b330, c)->speed());
        }
        break;
    }
    case 3:
    case 6:
    case 7: {
        u32 c;
        E *e;
        f32 k;
        o->f68.b = take(sda_m6800, &o->x58);
        c = cam(sda_m6800, o->x58);
        e = 0;
        k = 80.0f;
        if (o->x5c == 6 || o->x5c == 7) {
            e = sda_m7708;
            k = 5.0f;
        }
        if (c != 0) {
            u32 a;
            cpy(&vc, fn_8006a218(D_8035b330, c)->pos());
            a = o->x58;
            step(sda_m6800, &a);
            if (o->x5c != 7) {
                if (a != 0) fn_801ea478(o->x20->x24c, &vc, 1.0f, k, e);
                else fn_801ea3e8(o->x20->x24c, &vc, 1.0f, k, e);
            } else {
                fn_801ea35c(o->x20->x24c, &vc, 1.0f, k);
            }
        } else {
            if (o->x5c != 7) fn_801ea3e8(o->x20->x24c, o->x20->pos(), 1.0f, k, e);
            else fn_801ea35c(o->x20->x24c, o->x20->pos(), 1.0f, k);
        }
        break;
    }
    case 5:
        if (o->x60 != o->x5c) {
            o->x64 = 1;
            o->f68.b = take(sda_m6800, &o->x58);
        }
        if (o->x64 == 1) {
            u32 c = cam(sda_m6800, o->x58);
            cpy(&vd, fn_8006a218(D_8035b330, c)->pos());
            fn_8006a218(D_8035b330, c)->speed();
            fn_801ea478(o->x20->x24c, &vd, 1.0f, 80.0f, 0);
            o->x64 = 3;
        } else if (o->x64 == 2) {
            u32 c = cam(sda_m6800, o->x58);
            E *w = (E *)fn_8006a218(D_8035b330, c);
            fn_801ea3e8(o->x20->x24c, o->x20->pos(), 1.0f, 80.0f, w);
            o->x64 = 3;
        } else if (o->x64 == 3) {
            u32 c;
            o->x54 = o->x58;
            o->f68.b = step(sda_m6800, &o->x58);
            c = cam(sda_m6800, o->x58);
            cpy(&ve, fn_8006a218(D_8035b330, c)->pos());
            fn_801ea478(o->x20->x24c, &ve, 1.0f, 80.0f, 0);
            o->x64 = 1;
        }
        break;
    }
    o->x60 = o->x5c;
}
