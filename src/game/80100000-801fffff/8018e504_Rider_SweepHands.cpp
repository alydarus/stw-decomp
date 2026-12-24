/* 8018e504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Rider_SweepHands; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018e894 and 8018ea30 store the incoming f31 to d.w and q.w. */
/* Character+0xc4 and +0x5f4 are char_type and weapon_kind (character_generated.h). GC 8018e504 skips both excluded entries in the sweep. */
//CPP
#include "match/ctx.h"

// Sweeps the two hand matrices from their last position to the current one and tests them against the listed objects.
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct M44 { f32 m[4][4]; };
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
static inline V3 operator-(const V3 &a, const V3 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline f32 Dot(const V3 &a, const V3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct Sk { int x0; int n; char p[0x624 - 8]; u8 map[0x23]; };
struct Obj {
    char p0[0x14]; V3 pos; char p20[0x58 - 0x20]; V3 prev; char p64[0xc4 - 0x64]; int char_type;
    char pc8[0x188 - 0xc8]; Sk *sk; char *bones; char p190[0x30c - 0x190]; B8 f30c;
    char p30d[0x570 - 0x30d]; Obj **list; char p574[0x580 - 0x574]; int nlist; char p584[0x5f4 - 0x584]; int weapon_kind;
};
struct T { char p0[4]; Obj *obj; char p8[0x18 - 8]; Obj *excluded[2]; char p20[0x30 - 0x20]; M44 prev[2]; };
extern "C" {
extern M44 D_803c6280;
extern int D_80351b98[];
extern f32 D_804782E0[16];
void WeaponVolume_world_points(void *, int, M44 *, M44 *);
u8 Rider_HitCharacter(T *, Obj *, V4 *, V4 *, f32);
void memcpy(void *, void *, int);
extern double __frsqrte(double);
}
static inline u8 bidx(Sk *t, int c) {
    u8 idx = (s8)c;
    if ((s8)c < 0x23) idx = t->map[(s8)c];
    if (idx >= t->n) idx = t->map[0];
    return idx;
}
static inline M44 *bone(Obj *o, int id) {
    if (!o->sk) return &D_803c6280;
    return (M44 *)(o->bones + bidx(o->sk, id) * 0x40);
}
static inline void ab(Obj *o, int k, M44 *m) {
    WeaponVolume_world_points(&o->weapon_kind, k, m, bone(o, D_80351b98[k]));
}
static inline void Sq(f32 &x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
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
        if (cls == 1) x = D_804782E0[0];
    }
}
extern "C" void Rider_SweepHands(T *t);
void Rider_SweepHands(T *t)
{
    M44 m[2];
    f32 pts[2][3];
    f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to d.w and q.w (DOL 8018e894, 8018ea30 stfs f31; f31 is only saved and restored) */
    switch (t->obj->char_type) {
    case 0x2e:
    case 0x30:
        ab(t->obj, 0x13, &m[0]);
        ab(t->obj, 0x12, &m[1]);
        break;
    case 0x2f:
        ab(t->obj, 0x13, &m[0]);
        ab(t->obj, 0x14, &m[1]);
        break;
    case 9:
        return;
    }
    if (t->obj->f30c.b1) {
        int n;
        s8 i;
        s8 j;
        s8 k;
        for (k = 0; k < 2; k ++) {
            pts[k][0] = m[k].m[0][3];
            pts[k][1] = m[k].m[1][3];
            pts[k][2] = m[k].m[2][3];
        }
        for (n = 0; n < t->obj->nlist; n ++) {
            Obj *o = t->obj->list[n];
            if (o == t->excluded[0] || o == t->excluded[1]) {
                continue;
            }
            if (o->f30c.b0) {
                V3 pos = o->pos;
                V3 a = pos - o->prev;
                V3 b = t->obj->pos - pos;

                if (Dot(a, b) < 0.0f) {
                    continue;
                }
            }
            for (i = 0; i < 2; i ++) {
                for (j = 0; j < 3; j ++) {
                    f32 *row = m[i].m[j];
                    V4 d(row[0] - t->prev[i].m[j][0], row[1] - t->prev[i].m[j][1], row[2] - t->prev[i].m[j][2], w);
                    if (Rider_HitCharacter(t, t->obj->list[n], (V4 *)row, &d, pts[i][j])) {
                        i = 3;
                        j = 3;
                    } else {
                        f32 len = d.x * d.x + d.y * d.y + d.z * d.z;
                        if (len > 0.3f + (0.3f + pts[i][j]) * pts[i][j]) {
                            f32 s, step;
                            Sq(len);
                            step = 0.3f + pts[i][j];
                            for (s = 0.0f; s <= len; s += step) {
                                V3 move(d.x * step, d.y * step, d.z * step);
                                V4 q(t->prev[i].m[j][0] + move.x, t->prev[i].m[j][1] + move.y, t->prev[i].m[j][2] + move.z, w);
                                if (Rider_HitCharacter(t, t->obj->list[n], &q, &d, pts[i][j])) {
                                    i = 3;
                                    j = 3;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    memcpy(t->prev, m, 0x80);
}

