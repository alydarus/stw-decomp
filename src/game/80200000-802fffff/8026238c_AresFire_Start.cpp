/* 8026238c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFire_Start */
//CPP
#include "match/ctx.h"

/* AresFire_Start: written from the Xbox twin 0x14af50.. (body to 0x14b58a; found by its 0.125 / 0.0625 constants).
 * Xbox vector calls used here as methods: V4(x,y,z) 0x1ad190, operator= 0x1ad6f0, operator+ 0x1ad720, operator- 0x1ad760,
 * operator* 0x1ad7a0, operator/ 0x1ad7e0, operator+= 0x1ad260, Normalise (in place, returns itself) 0x1ad8b0,
 * Length 0x1ad980, RotY 0x1ada20.
 * ORIGINAL READS UNSET VALUE: the V4 constructors leave .w unset, so pt[u].w gets a never-written register in all three
 * cases (DOL stfs f25 / f27 / f25 at +0xc) (fix for PC port).
 * The handle array is read as ((int *)s->handles)[i] like the clean exact neighbour AresFires_Remove. */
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
extern "C" {
double cos(double);
double sin(double);
}
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 &operator+=(const V4 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V4 operator/(f32 d) const { f32 k = 1.0f / d; return V4(x * k, y * k, z * k); }
    void RotY(f32 a) {
        f32 c = cosf(a);
        f32 s = sinf(a);
        f32 nx = x * c + z * s;
        z = x * -s + z * c;
        x = nx;
    }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(*this, o); }
    V4(const V4 &a, const V4 &o) { x = a.x - o.x; y = a.y - o.y; z = a.z - o.z; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    f32 Length() const { return My_sqrtf(sq(x) + sq(y) + sq(z)); }
    V4 &Normalise() { f32 k = 1.0f / Length(); x *= k; y *= k; z *= k; return *this; }
};
#define SHARED_OWN_V4
#include "match/ares.h"
#include "match/playing_clip.h"
/* a row of the matrix as a vector */
struct Rows : M44 {
    const V4 &Row(int i) const { return *(const V4 *)m[i]; }
};
static inline V4 operator*(const M44 &m, const V4 &v) {
    return V4(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
typedef struct { int bone; V4 p; } BP;
typedef struct { int x; } R;
extern "C" {
extern M44 D_8044985c;
extern f32 D_8044989c[];
extern int D_80351b98[];
extern BP *D_8033e234[];
extern void *sda_m6a54;
extern R sda_m6630;
f32 sda_m7b60 = 2.0f;
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
void SpriteEffectsManager_ClearHandle(void *, int *);
int SpriteEffectsManager_StartAresFire(void *, int, V4 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
f32 Rng_float(R *);
int Rng_range(R *, int, int);
}
static inline M44 *getm(Character *q, int v) {
    u8 idx;
    s8 c;
    if (q->anim.skeleton == 0) return &D_8044985c;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->anim.skeleton->bone_map[c];
    if (idx >= q->anim.skeleton->bone_count) idx = q->anim.skeleton->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
static inline void anim(Character *e, M44 *m) {
    int v;
    AnimClip *t = PLAYING_CLIP(e);
    if (t->meta.impact.type == 1) v = t->meta.impact.weapon; else v = 0x3c;
    if (v == 0x3c) WeaponVolume_world_points_single(&e->weapon_kind, m, getm(e, D_80351b98[e->weapon_kind]));
    else WeaponVolume_world_points(&e->weapon_kind, v, m, getm(e, D_80351b98[v]));
}
extern "C" u8 AresFire_Start(AresFire *s, int mode, Character *o, f32 w0) {
    u32 u;
    int i;
    s->owner = o;
    s->shape = mode;
    s->time_left = w0;
    s->fading = 0;
    for (i = 0; i < 0x200; i++) {
        s->sprites[i].life = 0;
    }
    for (i = 0; i < 0x20; i++) {
        s->point[i].x = 0.0f;
        s->point[i].y = 0.0f;
        s->point[i].z = 0.0f;
        s->point[i].w = w0;
    }
    for (i = 0; i < 0x20; i++) {
        SpriteEffectsManager_ClearHandle(sda_m6a54, (int *)s->handles + i);
    }
    switch (s->shape) {
    case 2:
        {
            Rows m;
            anim(s->owner, &m);
            V4 org = m.Row(2);
            V4 dir = (m.Row(0) - org).Normalise();
            f32 step = ((m.Row(0) - org).Length() - 0.125f) / 16.0f;
            for (u = 0; u < 0x10; u++) {
                s->point[u] = org + dir * (s->phase + step * (f32)(int)u);
                s->handles[u] = SpriteEffectsManager_StartAresFire(sda_m6a54, 2, &s->point[u]);
            }
            s->phase = 0.0f;
            for (u = 0; u < 0x10; u++) {
                f32 r = 0.5f * Rng_float(&sda_m6630);
                if (Rng_range(&sda_m6630, 0, 1)) r = -r;
                s->jitter[u] = r;
            }
            break;
        }

    case 1:
        for (u = 0; u < 0x10; u++) {
            V4 v;
            v.x = -D_8044989c[0];
            v.y = 0.0f;
            v.z = 0.0f;
            f32 ang = -3.1415927f + 0.39269909f * (f32)(int)u;
            v.y = D_8044989c[1] * (f32)cos(ang);
            v.RotY(ang);
            s->point[u] = s->owner->anim.bone_matrices[12] * v;
            s->handles[u] = SpriteEffectsManager_StartAresFire(sda_m6a54, 1, &s->point[u]);
        }
        s->angle = -3.1415927f;
        break;
    case 0:
        {
            int j, p;
            for (j = 0, p = 0; D_8033e234[j] != 0; j++) {
                BP *l = D_8033e234[j];
                for (int n = 0; l[n + 1].bone != -1; n++) {
                    V4 pa = s->owner->anim.bone_matrices[l[n].bone] * l[n].p;
                    V4 pb = s->owner->anim.bone_matrices[l[n + 1].bone] * l[n + 1].p;
                    V4 st = (pb - pa) / sda_m7b60;
                    int cnt = 2;
                    if (n != 0) {
                        pa += st;
                        cnt = 1;
                    }
                    for (int c = 0; c < cnt; c++) {
                        s->point[p++] = pa;
                        pa += st;
                    }
                }
            }
            for (int k = 0; k < 0xc; k++) {
                s->handles[k] = SpriteEffectsManager_StartAresFire(sda_m6a54, 0, &s->point[k]);
            }
            break;
        }
    }


    for (s->handle_count = 0; SpriteEffectsManager_IsValidHandle(sda_m6a54, ((int *)s->handles)[s->handle_count]); s->handle_count++) {
    }
    return SpriteEffectsManager_IsValidHandle(sda_m6a54, s->handles[0]);
}
