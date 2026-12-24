/* 80262f28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80262f28 */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"
/* 80262f28: beam / orbit / skeleton ribbon point update (S::x204 picks the shape), then fade-out timer that frees the 0x20 effect handles.
   DOL evidence: xba9c is loaded twice in a row (80263360 lfs f0, 80263370 lfs f19), hence the Phase() accessor next to the direct field;
   dir/d live in the stack frame and are reloaded, hence the V4 pointers.
   ORIGINAL READS UNSET VALUE: pt[].w is stored from a never-written float in all three shapes
   (DOL stfs f21 8026346c, stfs f23 802635c4, stfs f2 8026375c) (fix for PC port: set w). */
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
static inline f32 sq(f32 a) { return a * a; }
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
static inline f32 mag2(V4 *v) { return sq(v->x) + sq(v->y) + sq(v->z); }
static inline f32 mag(V4 *v) { return My_sqrtf(mag2(v)); }
typedef struct { float m[4][4]; } M44;
typedef struct { char p[0x30]; u8 hi : 1; u8 lo : 7; char p31[0xb]; s8 x3c; } T;
typedef struct { char p[4]; int x4; char p8[4]; T *arr[0x40]; char p10c[0x624 - 0x10c]; u8 x624[0x24]; } X;
typedef struct { char p[0x188]; X *x188; M44 *bone_matrices; char p190[0x1ac - 0x190]; int anim_id; char p1b0[0x5f4 - 0x1b0]; int weapon_kind; } E;
typedef struct { char p[0x54]; int x54; char p58[4]; } P5c;
typedef struct {
    V4 pt[0x20];
    E *x200;
    int x204;
    u8 x208;
    char p209[3];
    f32 x20c;
    char p210[4];
    int x214;
    char x218[0x80];
    P5c x298[0x200];
    f32 xba98;
    f32 xba9c;
    f32 xbaa0[0x10];
    const f32 &Phase() const { return xba9c; }
} S;
static inline V3 operator-(const V3 &a, const V3 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V3 operator*(const V4 &a, f32 k) { return V3(a.x * k, a.y * k, a.z * k); }
static inline V3 operator*(const M44 &m, const V4 &v) {
    return V3(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
typedef struct { int bone; V4 p; } BP;
typedef struct { int x; } R;
extern "C" {
M44 D_8044985c;
f32 D_8044989c[];
int D_80351b98[];
BP *D_8033e234[];
void *sda_m6a54;
R sda_m6630;
extern f32 sda_m7b5c;
void SpriteEffectsManager_StopEffect(void *, int *, int);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
f32 Rng_float(R *);
int Rng_range(R *, int, int);
double cos(double);
double sin(double);
}
static inline M44 *getm(X *x, E *e, int v) {
    u8 idx;
    s8 c;
    if (x == 0) return &D_8044985c;
    c = v;
    idx = c;
    if (c < 0x23) idx = x->x624[c];
    if (idx >= x->x4) idx = x->x624[0];
    return &e->bone_matrices[idx];
}
static inline V3 operator*(const M44 &m, const V3 &v) {
    return V3(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
static inline V3 rotY(const V4 &v, f32 a) {
    f32 c = cos(a);
    f32 s = sin(a);
    return V3(v.x * c + v.z * s, v.y, v.x * -s + v.z * c);
}
extern "C" bool fn_80262f28(S *s, int unused, f32 dt) {
    int *p;
    int i;
    f32 w;
    if (s->x208 == 0) {
        switch (s->x204) {
        case 2: {
            E *e = s->x200;
            X *x = e->x188;
            M44 m;
            V4 dir, d;
            V4 *pd = &dir;
            V4 *pe = &d;
            int v;
            u32 u;
            f32 len;
            V4 o;
            f32 step, old, k, dx, dy, dz;
            T *t = x->arr[e->anim_id];
            if (t->lo == 1) v = t->x3c;
            else v = 0x3c;
            if (v == 0x3c) {
                WeaponVolume_world_points_single(&e->weapon_kind, &m, getm(x, e, D_80351b98[e->weapon_kind]));
            } else {
                WeaponVolume_world_points(&e->weapon_kind, v, &m, getm(x, e, D_80351b98[v]));
            }
            o.x = m.m[2][0];
            o.y = m.m[2][1];
            o.z = m.m[2][2];
            pd->x = m.m[0][0] - o.x;
            pd->y = m.m[0][1] - o.y;
            pd->z = m.m[0][2] - o.z;
            k = 1.0f / mag(pd);
            pd->x *= k;
            pd->y *= k;
            pd->z *= k;
            dx = pd->x;
            dy = pd->y;
            dz = pd->z;
            pe->x = m.m[0][0] - o.x;
            pe->y = m.m[0][1] - o.y;
            pe->z = m.m[0][2] - o.z;
            len = My_sqrtf(mag2(pe));
            step = (len - 0.125f) / 16.0f;
            old = s->Phase();
            s->xba9c += dt;
            while (s->xba9c > len) s->xba9c = 0.0f;
            for (u = 0; u < 0x10; u++) {
                f32 b = (f32)(int)u;
                f32 a = 0.125f * s->xbaa0[u];
                b = a + step * b;
                f32 pos = b + s->xba9c;
                f32 along;
                if (pos > len) {
                    pos -= len;
                    if (b + old <= len) {
                        f32 r = 0.5f * Rng_float(&sda_m6630);
                        if (Rng_range(&sda_m6630, 0, 1)) r = -r;
                        s->xbaa0[u] = r;
                    }
                }
                along = 0.125f * s->xbaa0[u] + pos;
                f32 qx = dx * along;
                f32 qy = dy * along;
                f32 qz = dz * along;
                V4 q;
                q.x = o.x + qx;
                q.y = o.y + qy;
                q.z = o.z + qz;
                s->pt[u].x = q.x;
                s->pt[u].y = q.y;
                s->pt[u].z = q.z;
                s->pt[u].w = o.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
            }
            break;
        }
        case 1: {
            u32 u;
            s->xba98 += 6.2831855f * dt;
            if (s->xba98 > 3.1415927f) s->xba98 -= 6.2831855f;
            for (u = 0; u < 0x10; u++) {
                V4 p;
                p.x = -D_8044989c[0];
                f32 ang = 0.39269909f * (f32)(int)u + s->xba98;
                if (ang > 3.1415927f) ang -= 6.2831855f;
                p.y = D_8044989c[1] * (f32)cos(ang);
                p.z = 0.0f;
                s->pt[u] = s->x200->bone_matrices[12] * rotY(p, ang);
                s->pt[u].w = p.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
            }
            break;
        }
        case 0: {
            int j, p;
            BP *l;
            for (j = 0, p = 0; D_8033e234[j] != 0; j++) {
                l = D_8033e234[j];
                int n;
                for (n = 0; l[n + 1].bone != -1; n++) {
                    M44 *ma = &s->x200->bone_matrices[l[n].bone];
                    M44 *mb = &s->x200->bone_matrices[l[n + 1].bone];
                    V3 pa = *ma * l[n].p;
                    V3 pb = *mb * l[n + 1].p;
                    V4 d;
                    V4 *pd = &d;
                    pd->x = pb.x - pa.x;
                    pd->y = pb.y - pa.y;
                    pd->z = pb.z - pa.z;
                    V3 st = *pd * (1.0f / sda_m7b5c);
                    int c, cnt;
                    cnt = 2;
                    if (n != 0) {
                        pa.x += st.x;
                        cnt = 1;
                        pa.y += st.y;
                        pa.z += st.z;
                    }
                    for (c = 0; c < cnt; c++) {
                        V4 *q = &s->pt[p++];
                        q->x = pa.x;
                        pa.x += st.x;
                        q->y = pa.y;
                        pa.y += st.y;
                        q->z = pa.z;
                        pa.z += st.z;
                        q->w = w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
                    }
                }
            }
            break;
        }
        }
    }
    if (s->x20c != -1.0f && s->x20c > 0.0f) {
        s->x20c -= dt;
        if (s->x208 == 0 && s->x20c <= 0.0f) {
            s->x208 = 1;
            for (i = 0; i < 0x20; i++) {
                p = &((int *)s->x218)[i];
                if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *p)) break;
                SpriteEffectsManager_StopEffect(sda_m6a54, p, 1);
            }
        }
    }
    return s->x208 == 0;
}
