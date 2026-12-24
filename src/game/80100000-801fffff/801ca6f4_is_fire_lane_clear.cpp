/* is_fire_lane_clear @ 801ca6f4  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; context draft finished from the Xbox build); polished by alydarus (AI-generated: Claude Opus 5.6)
   Xbox partner 0x6c480 (tier C in correspondence/final.csv). The last two differences were fixed with the Xbox shape of the
   inner loop: dd = e->pos - p (operator- 0x1ad760), d2 = dd.mag2() (0x1ad530), thresholds, dd.normalize() (0x1ad8b0:
   one 1/len then three products), then the XZ dot. The GC keeps x*dir.x + z*dir.z (the Xbox adds them the other way round).
   The compiler reuses mag2 for the length (one sqrt).
   Target ray: d.normalize() then d *= range (0x1ad8b0, then operator*=(float) 0x1ad2e0) instead of hand-written products.
   The ray hit result is typed as a struct (the distance at +0x14, which the Xbox reads from the hit buffer). The query
   position is a V4 passed as is. Without pointer casts.
   The hit result spans 0x20 bytes. Both Grid_RayNearestHit and its callee HullSet_Sweep access the final word at +0x1c.
   ORIGINAL READS UNSET VALUE: constructing xyz and copying four lanes stores the unset w in p and d.
   The predicate combines a team mask and three further conditions. Its labels preserve the retail block order. */
/* Names: the skeleton as in skeleton_generated.h; the character fields are named as in character_generated.h and
   health_generated.h. */
#include "include/game/inl_shared.h"


typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned int u32;
extern "C" const float sda2_m4e30;
struct F8_801ca6f4 {
u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};
struct P_80071c04 {
    f32 x, y, z, w;
    P_80071c04() {}
    P_80071c04(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct S_80071c04 {
    u8 pad0[0x100];
    void *x100;
};
struct V4_801ca6f4 : P_80071c04 {
    V4_801ca6f4() {}
    V4_801ca6f4(f32 a, f32 b, f32 c) : P_80071c04(a, b, c) {}
    void normalize() { f32 i = 1.0f / My_sqrtf(x * x + y * y + z * z); x *= i; y *= i; z *= i; }
    V4_801ca6f4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
};
struct V3_801ca6f4 {
f32 x, y, z;
    V3_801ca6f4() {}
    V3_801ca6f4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3_801ca6f4 operator*(f32 k) const { return V3_801ca6f4(x * k, y * k, z * k); }
    V3_801ca6f4 operator-(const V3_801ca6f4 &o) const { return V3_801ca6f4(x - o.x, y - o.y, z - o.z); }
    V3_801ca6f4 operator-(const V4_801ca6f4 &o) const { return V3_801ca6f4(x - o.x, y - o.y, z - o.z); }
    f32 mag2() const { return x * x + y * y + z * z; }
    void normalize() { f32 i = 1.0f / My_sqrtf(x * x + y * y + z * z); x *= i; y *= i; z *= i; }
};
struct M_801ca6f4 {
f32 m[16];
};
struct P_801ca6f4 {
char p0[4];
int bone_count;
char p8[0x624 - 8];
s8 bone_map;
char p625[8];
u8 x62d;
};
struct E_801ca6f4;
struct Hit_801ca6f4 {
char p0[0x14];
f32 x14;
char p18[0x20 - 0x18];
};

struct E_801ca6f4 {
    char p0[0x14];
    V3_801ca6f4 pos;          /* 0x14 */
    char p20[0x30];
    f32 yaw;         /* facing angle */
    char p54[0x70];
    int char_type;         /* kind (0x2a tested twice) */
    char pc8[0xc0];
    P_801ca6f4 *skeleton;
    M_801ca6f4 *bone_matrices;         /* bone matrices */
    char p190[0xa2];
    u8 alliance_group;         /* team index */
    F8_801ca6f4 f233;
    char p234[0xd8];
    F8_801ca6f4 f30c;
    char p30d[0xd];
    s16 hp;
    char p31c[0x36];
    F8_801ca6f4 f352;
    char p353[0x2c9];
    E_801ca6f4 *next;         /* 0x61c */
};
extern "C" {
extern void *D_80478748;
extern u32 D_8038ca98[];
double cos(double);
double sin(double);
void Grid_GetCellsInRadius(void *, const P_80071c04 *, f32, S_80071c04 **, int, u8 *);
u8 Grid_RayNearestHit(void *, V4_801ca6f4 *, V4_801ca6f4 *, f32, Hit_801ca6f4 *, int, int);
}
static inline void rotY(V3_801ca6f4 *o, V3_801ca6f4 *v, f32 a) {
    f32 c = (f32)cos(a);
    f32 s = (f32)sin(a);
    o->x = v->x * c + v->z * s;
    o->y = v->y;
    o->z = v->x * -s + v->z * c;
}
static inline void rotYsc(V3_801ca6f4 *o, V3_801ca6f4 *v, f32 c, f32 s) {
    o->x = v->x * c + v->z * s;
    o->y = v->y;
    o->z = v->x * -s + v->z * c;
}
static inline u8 flags_801ca6f4(E_801ca6f4 *t) {
    u8 r = 0;
    if (t->f352.b1 && t->f352.b2) r = 1;
    return r;
}
static inline int curIdx(P_801ca6f4 *p) {
    u8 i;
    if (!p) i = 0;
    else {
        i = p->x62d;
        if (i >= p->bone_count) i = p->bone_map;
    }
    return (s8)i;
}
static inline u32 mask(int k) { return D_8038ca98[(u8)k]; }
static inline u8 test_801ca6f4(E_801ca6f4 *a, E_801ca6f4 *b) {
    u8 r;
    if ((1u << b->alliance_group) & mask(a->alliance_group)) goto yes;
    if (b->char_type == 0x2a) { r = 0; goto out; }
    if (b->f30c.b0) goto yes;
    if (b->hp <= 100) goto yes;
    r = 0; goto out;
yes:
    r = 1;
out:
    return r;
}
extern "C" u8 is_fire_lane_clear(E_801ca6f4 *self, f32 th, f32 ang, E_801ca6f4 *target, f32 *out) {
    int n;
    V3_801ca6f4 dir;
    V3_801ca6f4 fwd;
    M_801ca6f4 *m;
    u8 i, cnt;
    V4_801ca6f4 p;
    S_80071c04 *list[9];
    E_801ca6f4 *e;
    Hit_801ca6f4 hit;
    V4_801ca6f4 d;
    V4_801ca6f4 q;
    if (target) {
        if (!flags_801ca6f4(target)) {
            return 0;
        }
    }
    n = 0;
    if (100 > self->hp) {
        n = 3;
    }
    {
        V3_801ca6f4 b;
        b.x = 0.0f;
        b.y = 0.0f;
        b.z = 1.0f;
        rotY(&dir, &b, ang);
    }
    {
        M_801ca6f4 *mats = self->bone_matrices;
        P_801ca6f4 *pp = self->skeleton;
        m = &mats[curIdx(pp)];
    }
    p = V4_801ca6f4(m->m[3], m->m[7], m->m[11]);
    {
        static f32 sOff = -0.25f;
        V3_801ca6f4 r;
        V3_801ca6f4 o;
        o.x = 0.0f;
        o.y = 0.0f;
        o.z = sOff;
        f32 a = self->yaw;
        f32 cs = (f32)cos(a);
        f32 sn = (f32)sin(a);
        rotYsc(&r, &o, cs, sn);
        p.x = p.x + r.x;
        p.y = p.y + r.y;
        p.z = p.z + r.z;
    }
    fwd = dir * 4.5f;
    if (target) {
        f32 range = 9.0f;
        V3_801ca6f4 dv = target->pos - self->pos;
        d = V4_801ca6f4(dv.x, dv.y, dv.z);
        d.normalize();
        d *= range;
        if (Grid_RayNearestHit(D_80478748, &p, &d, 0.5f, &hit, 1, 0)) {
            f32 hd;
            hd = hit.x14 * range;
            if (hd * hd < dv.x * dv.x + dv.y * dv.y + dv.z * dv.z) {
                *out = hd;
                return 0;
            }
        }
    }
    *out = -1.0f;
    q.x = p.x + fwd.x;
    q.y = p.y + sda2_m4e30;
    q.z = p.z + fwd.z;
    Grid_GetCellsInRadius(D_80478748, &q, 5.5f, list, 9, &cnt);
    for (i = 0; i < cnt; i++) {
        for (e = static_cast<E_801ca6f4 *>(list[i]->x100); e; e = e->next) {
            if (e == self) {
                continue;
            }
            if (e->f233.b1) {
                continue;
            }
            if (test_801ca6f4(self, e)) {
                continue;
            }
            V3_801ca6f4 dd = e->pos - p;
            f32 d2 = dd.mag2();
            if (d2 < 81.0f) {
                f32 t;
                if (d2 < 2.25f) {
                    t = 0.0f;
                } else if (d2 < 6.25f) {
                    t = 0.34f;
                } else {
                    t = th;
                }
                dd.normalize();
                if (dd.x * dir.x + dd.z * dir.z > t) {
                    if (e->char_type == 0x2a) {
                        n = -1;
                    } else {
                        n--;
                    }
                    if (n < 0) {
                        return 0;
                    }
                }
            }
        }
    }
    return 1;
}
