/* 80285af4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80285af4 */
//CPP
#include "match/ctx.h"

/* 80285af4: a timed blow at a bone of the owner: when the animation reaches the hit time it finds the characters
   around that point, pushes friends away and hurts enemies; afterwards the effect fades out */
#include "match/ctx.h"
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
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
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct F8 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct V3 { f32 x, y, z, q; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
typedef f32 Mtx[3][4];
struct M64 { Mtx m; f32 pad[4]; };
struct E;
struct Q { u8 pad0[4]; int w4; int w8; E *a[(0x624 - 0xc) / 4]; u8 map[0x23]; };
struct E { u8 pad[0x30]; u8 hi : 1, lo : 7; u8 pad2[7]; f32 v38; s8 b3c; };
struct BC { char p[0x60]; f32 k[6][3]; char p2[8]; int w[6]; };
struct C0;
struct O {
    char pad[0x14]; V3 pos; char pad2[0xbc - 0x24]; BC *xbc; C0 *xc0; int xc4; char pad3[0x188 - 0xc8]; Q *q; M64 *mats; char p190[0x198 - 0x190]; f32 animTime; char pad4[0x1ac - 0x19c]; int x1ac;
    char p1b0[0x232 - 0x1b0]; u8 b232; F8 f233; F8 f234; char p235[0x24c - 0x235]; F8 f24c; F8 f24d; char p24e[0x34c - 0x24e]; int x34c; char pad5[0x5f4 - 0x350]; int s5f4;
};
struct T { unsigned short a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, f:4; unsigned short pad; O *o; char p8[8]; u8 b10; u8 b11; };
extern Mtx D_80454bc0;
extern int D_80351b98[];
extern u32 D_8038ca98[];
extern char *g_world;
extern void *g_effects;
extern void *sda13_m7538;
extern char D_803a871c[], D_8038d9e0[];
extern "C" {
void fn_8005ab0c(int *, f32 *, Mtx *);
void fn_8005ab3c(int *, int, f32 *, Mtx *);
void fn_8019740c(void *, V3 *);
void fn_80197bb0(void *, V3 *);
void fn_80281a38(void *, V3 *, int, int);
void fn_801472a8(void *, int);
void fn_80071ecc(f32, void *, V4 *, O **, u8 *, int);
f32 fn_80012ad0(const f32 &);
void fn_80040824(O *, O *, int);
void fn_8004e974(f32, f32, f32, O *, V4 *, V3 *, int, O *, int);
void fn_80020ed4(F8 *, V4 *, V3 *, int);
void fn_80159b1c(int, V3 *);
void fn_801edaac(C0 *, int);
void fn_800df710(void *, u8);
void fn_800df73c(void *);
}
static inline Mtx *getm(O *o, int j) {
    Mtx *m;
    Q *q = o->q;
    if (q == 0) {
        m = &D_80454bc0;
    } else {
        s8 sj = j;
        u8 idx = sj;
        if (sj < 0x23) idx = q->map[sj];
        if (idx >= q->w4) idx = q->map[0];
        m = &o->mats[idx].m;
    }
    return m;
}
static inline void bone(O *o, f32 *mm) {
    E *e = o->q->a[o->x1ac];
    int k = e->lo == 1 ? e->b3c : 0x3c;
    if (k == 0x3c) fn_8005ab0c(&o->s5f4, mm, getm(o, D_80351b98[o->s5f4]));
    else fn_8005ab3c(&o->s5f4, k, mm, getm(o, D_80351b98[k]));
}
static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline u8 held(O *q) {
    u8 c = 0;
    if (q->x34c == 2 || q->x34c == 3) c = 1;
    return c;
}
static inline void alpha(u8 v) {
    if (v >= 0x80) fn_800df73c(D_8038d9e0);
    else fn_800df710(D_8038d9e0, v);
}
extern "C" void fn_80285af4(T *t) {
    O *o = t->o;
    Q *bones = o->q;
    E *e = bones->a[o->x1ac];
    switch (t->f) {
    case 2:
        break;
    case 0:
        if (t->o->animTime >= e->v38) {
            O *list[50];
            f32 mm[16];
            V4 pos;
            V3 v;
            f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to d.w below (fix for PC port) */
            f32 mk;
            V4 d;
            V3 imp;
            V3 a;
            bone(t->o, mm);
            {
                int i;
                char *world;
                f32 one, zero, mw, mz, my, mx;
                mx = mm[4];
                my = mm[5];
                mz = mm[6];
                mw = mm[7];
                pos.x = mx;
                pos.y = my;
                pos.z = mz;
                pos.w = mw;
                zero = 0.0f;
                one = 1.0f;
                a.x = mx + zero;
                a.y = my + one;
                a.z = mz + zero;
                world = g_world;
                fn_8019740c(g_effects, &a);
                for (i = 0; i < 2; i++) fn_80197bb0(g_effects, &a);
                fn_80281a38(world + 0x178, &a, 0, 1);
            }
            fn_801472a8(D_803a871c, 6);
            t->b10 = 0;
            fn_80071ecc(10.0f, sda13_m7538, &pos, list, &t->b10, 0x32);
            {
                O *p = t->o;
                f32 k = 1.0f;
                f32 inv, m = 100.0f;
                if (p->xc4 == 0) {
                    BC *bc = p->xbc;
                    int s = p->s5f4;
                    if (s >= 6) s = 0;
                    u8 g = bc->w[s];
                    if (g >= 3) g = 0;
                    k = bc->k[s][g];
                } else {
                    m = 35.0f;
                }
                mk = m * k;
                inv = 1.0f / k;
                v.x = 0.0f;
                v.y = 10.0f;
                v.z = 4.0f;
                v.x *= inv;
                v.y *= inv;
                v.z *= inv;
            }
            O *q;
            for (int i = 0; i < t->b10; i++) {
                q = list[i];
                if (q != t->o && !q->f234.a0 && !q->f233.a3) {
                    d = V4(q->pos.x - pos.x, q->pos.y - pos.y, q->pos.z - pos.z, w);
                    if (!(fn_80012ad0(d.y) > 2.0f)) {
                        if (!ally(q->b232, t->o->b232) || held(q)) {
                            imp.x = 0.0f;
                            imp.y = 6.0f;
                            imp.z = 0.0f;
                            q->f24c.a1 = 1;
                            q->f24c.a4 = 1;
                            q->f24d.a3 = 1;
                            fn_80020ed4(&q->f24c, &pos, &imp, 0);
                        } else {
                            f32 len = My_sqrtf(d.z * d.z + (d.x * d.x + d.y * d.y));
                            fn_80040824(q, t->o, 0);
                            fn_8004e974(12.0f, len, mk, q, &pos, &v, 0, t->o, 0);
                        }
                    }
                }
            }
            t->b11 = 0x10;
            fn_80159b1c(0x76, &t->o->pos);
            t->f = 1;
            fn_801edaac(t->o->xc0, 100);
        }
        break;
    case 1:
        t->b11 = t->b11 + 2;
        alpha(t->b11);
        break;
    }
}
