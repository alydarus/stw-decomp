/* 802746f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFire_Update */
//CPP
#include "match/ctx.h"

/* 802746f4: ribbon / beam point update (S::x208 picks the shape; sibling of exact 80262f28), then fade-out timer that frees the 0x20
   effect handles. DOL evidence: x29c is loaded twice in a row before the += (80274b24 lfs f0, 80274b30 lfs f19), hence the Phase() accessor next
   to the direct field; dir/d live in the stack frame and are reloaded, hence the V4 pointers.
   ORIGINAL READS UNSET VALUE: pt[].w is stored from a never-written float in every shape (DOL stfs f21 80274c28,
   f23 80274d74, f4 80274fa8, f8 802750f8, f9 80275238) (fix for PC port: set w). */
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
    V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/character_fire.h"
#include "match/playing_clip.h"
static inline f32 mag2(const V4 *v) { return sq(v->x) + sq(v->y) + sq(v->z); }
static inline f32 mag(const V4 *v) { return My_sqrtf(mag2(v)); }
static inline V3 operator*(const M44 &m, const V3 &v) {
    return V3(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
static inline V3 operator/(const V4 &a, f32 d) { f32 k = 1.0f / d; return V3(a.x * k, a.y * k, a.z * k); }
struct BP4 { V3 p; int bone; };
struct TB { int n; int a; int b; BP4 **lists; };
/* functions of this file on the fire */
struct Fire : CharacterFire {
    const f32 &Phase() const { return phase; }
};
struct R { int x; };
/* TU .bss objects, addressed from one base (DOL 0x804535d8): identity matrix +0xc, ring sizes +0x4c, step count +0x4cc */
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80275820, which constructs them */
static char s_pad[0xc];
static M44 D_804535e4;
static f32 D_80453624[4];
static char s_mid[0x4cc - 0x5c];
static int D_80453aa4[4];
#else
extern M44 D_804535e4;
extern f32 D_80453624[4];
extern int D_80453aa4[4];
#endif
extern "C" {
extern int D_80351b98[];
extern TB *D_8033f6dc[];
extern BP4 *sda_m7b38[2];
extern void *sda_m6a54;
extern R sda_m6630;
void SpriteEffectsManager_StopEffect(void *, int *, int);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
f32 Rng_float(R *);
int Rng_range(R *, int, int);
double cos(double);
double sin(double);
}
static inline u8 bone(Skeleton *x, int v) {
    u8 idx;
    s8 c;
    if (x == 0) return 0;
    c = v;
    idx = c;
    if (c < 0x23) idx = x->bone_map[c];
    if (idx >= x->bone_count) idx = x->bone_map[0];
    return idx;
}
static inline M44 *bonem(Skeleton *x, Character *e, int v) {
    u8 idx;
    s8 c;
    if (x == 0) return &D_804535e4;
    c = v;
    idx = c;
    if (c < 0x23) idx = x->bone_map[c];
    if (idx >= x->bone_count) idx = x->bone_map[0];
    return &e->anim.bone_matrices[idx];
}
static inline V3 rotY(const V4 &v, f32 a) {
    f32 c = cos(a);
    f32 s = sin(a);
    return V3(v.x * c + v.z * s, v.y, v.x * -s + v.z * c);
}
static inline V4 trans(const M44 *m) { return V4(m->m[0][3], m->m[1][3], m->m[2][3]); }
static inline V3 pos(const M44 *m) { return V3(m->m[0][3], m->m[1][3], m->m[2][3]); }
static inline M44 *boneMtx(Character *e, const BP4 *b) { M44 *mb = e->anim.bone_matrices; return &mb[(s8)bone(e->anim.skeleton, b->bone)]; }
extern "C" int CharacterFire_Update(Fire *s, int unused, f32 dt) {
    int *p;
    int i;
    BP4 *nx;
    int bn;
    BP4 *a;
    f32 w;
    switch (s->mode) {
    case 7:
    case 9: {
        Character *e = s->u.owner;
        Skeleton *x = e->anim.skeleton;
        AnimClip *t = (AnimClip *)x->anim_data[e->anim.clip_id];
        M44 m;
        V4 dir, d;
        int v;
        unsigned u;
        f32 len;
        V4 o;
        f32 step, old, k, dx, dy, dz;
        V4 *pd = &dir, *pe = &d;
        if (t->meta.impact.type == 1) v = t->meta.impact.weapon; else v = 0x3c;
        if (v == 0x3c) WeaponVolume_world_points_single(&e->weapon_kind, &m, bonem(x, e, D_80351b98[e->weapon_kind]));
        else WeaponVolume_world_points(&e->weapon_kind, v, &m, bonem(x, e, D_80351b98[v]));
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
        step = (len - 0.15f) / 8.0f;
        old = s->Phase();
        s->phase += dt * 2.0f;
        if (s->phase > len) s->phase = 0.0f;
        for (u = 0; u < 8; u++) {
            f32 b = (f32)(int)u;
            f32 a = 0.15f * s->jitter[u];
            b = a + step * b;
            f32 pos = b + s->phase;
            f32 along;
            if (pos > len) {
                pos -= len;
                if (b + old <= len) {
                    f32 r = Rng_float(&sda_m6630) * 0.5f;
                    if (Rng_range(&sda_m6630, 0, 1)) r = -r;
                    s->jitter[u] = r;
                }
            }
            along = 0.15f * s->jitter[u] + pos;
            {
                f32 qx = dx * along;
                f32 qy = dy * along;
                f32 qz = dz * along;
                V4 q;
                q.x = o.x + qx;
                q.y = o.y + qy;
                q.z = o.z + qz;
                s->point[u].x = q.x;
                s->point[u].y = q.y;
                s->point[u].z = q.z;
                s->point[u].w = o.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
            }
        }
        break;
    }
    case 6:
    case 8: {
        unsigned u;
        s->angle += 12.566371f * dt;
        if (s->angle > 3.1415927f) s->angle -= 6.2831855f;
        for (u = 0; u < 0x10; u++) {
            V4 p;
            p.x = -D_80453624[0];
            f32 ang = 0.39269909f * (f32)(int)u + s->angle;
            if (ang > 6.2831855f) ang -= 6.2831855f;
            p.y = D_80453624[1] * (f32)cos(ang);
            p.z = 0.0f;
            s->point[u] = s->u.owner->anim.bone_matrices[12] * rotY(p, ang);
            s->point[u].w = p.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
        }
        break;
    }
    case 10: {
        BP4 *nb;
        M44 *mb;
        Skeleton *x;
        int nn;
        int n;
        int j;
        BP4 *l;
        nn = D_80453aa4[0];
        for (j = 0; sda_m7b38[j] != 0; j++) {
            l = sda_m7b38[j];
            for (n = 0; (bn = (nb = &l[n + 1])->bone) != -1; n++) {
                a = &l[n];
                x = s->u.owner->anim.skeleton;
                mb = s->u.owner->anim.bone_matrices;
                V3 pa = mb[(s8)bone(x, a->bone)] * a->p;
                V3 pb = mb[(s8)bone(x, bn)] * nb->p;
                V4 d;
                V4 *pd = &d;
                pd->x = pb.x - pa.x;
                pd->y = pb.y - pa.y;
                pd->z = pb.z - pa.z;
                V3 st = *pd / (f32)nn;
                int cnt = nn;
                int c;
                if (n != 0) {
                    pa.x += st.x;
                    pa.y += st.y;
                    pa.z += st.z;
                    cnt -= 1;
                }
                for (c = 0; c < cnt; c++) {
                    s->point[c].x = pa.x;
                    pa.x += st.x;
                    s->point[c].y = pa.y;
                    pa.y += st.y;
                    s->point[c].z = pa.z;
                    pa.z += st.z;
                    s->point[c].w = w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
                }
            }
        }
        break;
    }
    default: {
        Skeleton *x;
        M44 *mb;
        int prev;
        TB *tb;
        int n;
        BP4 *l;
        int seg;
        int sub;
        int li;
        int cnt;
        tb = D_8033f6dc[s->mode];
        n = tb->n;
        cnt = tb->a * n - tb->b * (n - 1);
        V4 c4;
        V3 d3;
        if (cnt > 0x20) cnt = 0x20;
        prev = -1;
        li = 0;
        seg = 0;
        l = tb->lists[0];
        sub = 0;
        for (int i = 0; i < cnt; i++) {
            if (prev != seg) {
                if ((nx = &l[seg + 1])->bone == -1) {
                    M44 *m = boneMtx(s->u.owner, &l[seg]);
                    l = tb->lists[++li];
                    c4 = trans(m);
                    seg = 0;
                    s->point[i].x = c4.x;
                    s->point[i].y = c4.y;
                    s->point[i].z = c4.z;
                    s->point[i].w = c4.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
                    continue;
                } else {
                    x = s->u.owner->anim.skeleton;
                    mb = s->u.owner->anim.bone_matrices;
                    M44 *m0 = &mb[(s8)bone(x, l[seg].bone)];
                    M44 *m1;
                    f32 fn;
                    V4 dd;
                    V4 b;
                    V4 *pb = &b, *pd = &dd;
                    c4 = trans(m0);
                    fn = (f32)n;
                    m1 = &mb[(s8)bone(x, nx->bone)];
                    *pb = pos(m1);
                    pd->x = pb->x - c4.x;
                    pd->y = pb->y - c4.y;
                    pd->z = pb->z - c4.z;
                    d3 = *pd / fn;
                    prev = seg;
                }
            }
            s->point[i].x = c4.x;
            s->point[i].y = c4.y;
            s->point[i].z = c4.z;
            s->point[i].w = c4.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
            if (++sub >= n) {
                sub = 0;
                seg++;
            } else {
                c4.x += d3.x;
                c4.y += d3.y;
                c4.z += d3.z;
            }
        }
        break;
    }
    }
    if (-1.0f != s->time_left && s->time_left > 0.0f) {
        s->time_left -= dt;
        if (s->time_left <= 0.0f) {
            for (i = 0; i < 0x20; i++) {
                p = &((int *)s->handles)[i];
                if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *p)) break;
                SpriteEffectsManager_StopEffect(sda_m6a54, p, 1);
            }
            s->u.state = 2;
            return 0;
        }
    }
    return 1;
}
