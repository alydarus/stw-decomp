/* 801eebd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801eebd0; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Original unset w stores at GC 801eec70, 801eee1c and 801ef1e4. */
/* 801ee918 and 801ef498 give the Swarm index and target layout. 8004c5d8
   supplies the owner (position in character_generated.h). 8005f108 supplies the
   hit normal stored at +0xf8. 8021d4f4 indexes the impact pool at manager +0x1f8. */
//CPP
#include "match/ctx.h"

/* Chain/rope target picker, "no target found" fallback (called from the exact 801ee918 when neither
   the linked actor nor a nearby one is usable). Types from the exact same-TU 801ee918 / 801ef5e0.
   1) aim direction: far from the owner's target (> 40 units) -> straight at it; else keep the stored
      surface normal (contactFlags.a0 set, a1 clear) or continue the chain (cur - prev, optionally y-limited),
      flattened in y by 0.1 and normalised;
   2) build a frame from the aim (right = up x dir, up' = dir x right) and pick a random point
      2..12 ahead, +-1.5 sideways, +-0.25 up;
   3) ray-cast towards it from the current link (only when not far), keep the hit point + normal;
      clamp above the ground; on a hit spawn the impact effect;
   4) place the current link at the result. */
#define INL_NO_RND
#include "include/game/inl_shared.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct M {
    f32 m[4][4];
    M() {}
    M(f32 d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
struct Tg { char p[0x14]; f32 pos_x, pos_y, pos_z; };
struct T { char p[6]; u16 uid; };
struct Tgt { char p[0x10]; T *unit; u32 serial; char p18; F8 flags; char p1a[2]; };
struct Swarm {
    Tgt s[8];
    Tg *owner;
    u8 index;
    char pe5[3];
    u32 steps, hits;
    f32 timer;
    u8 active;
    char pf5[3];
    V4 normal;
    F8 contactFlags;
};
struct Hit { V4 pos; V4 *n; char p14[0xc]; };
extern "C" {
u8 Swarm_prev_index(Swarm *, u8);
void SwarmSlot_get_position(Tgt *, V4 *);
void SwarmSlot_set_position(Tgt *, V4 *);
f32 fabsf_ptr(f32 *);
f32 Rng_float(void *);
u8 Grid_RayNearestHit(void *, const V4 *, const V4 *, f32, Hit *, int, int);
f32 Grid_GetFloorHeight(void *, V4 *);
f32 Random_float(char *);
void fn_800e0028(char *, V4 *, f32);
void fn_8021d4f4(void *, V4 *, int, int, int, V4 *);
extern void *sda_m7538;
struct Pool { int capacity, count; char p8[4]; void **entries; };
struct Groups { char p0[0x1f8]; Pool impacts; };
extern Groups *sda_m69c0;
extern char sda_m6630;
extern char sda_m662c;
extern char D_8038d9e0[];
}
static inline f32 LengthSq(const V4 *v) { return v->z * v->z + (v->x * v->x + v->y * v->y); }
static inline f32 Length(const V4 *v) { f32 l = LengthSq(v); SqrtIn(l); return l; }
static inline void Scale(V4 *v, f32 k) { v->x *= k; v->y *= k; v->z *= k; }
static inline void Normalize(V4 *v) { Scale(v, 1.0f / Length(v)); }
static inline void cp(V4 *o, const V4 *i) { o->x = i->x; o->y = i->y; o->z = i->z; o->w = i->w; }
static inline void set4(V4 *o, f32 x, f32 y, f32 z, f32 w) { o->x = x; o->y = y; o->z = z; o->w = w; }
static inline f32 crs(f32 a, f32 b, f32 c, f32 d) { return a * b - c * d; }
/* point times matrix, in place */
static inline void Transform(const M &m, V4 *v) {
    f32 x, y, z;
    x = v->x;
    y = v->y;
    z = v->z;
    v->x = m.m[0][3] + (x * m.m[0][0] + y * m.m[0][1] + z * m.m[0][2]);
    v->y = m.m[1][3] + (x * m.m[1][0] + y * m.m[1][1] + z * m.m[1][2]);
    v->z = m.m[2][3] + (x * m.m[2][0] + y * m.m[2][1] + z * m.m[2][2]);
}

extern "C" void fn_801eebd0(Swarm *o)
{
    M m;
    Hit hit;
    V4 p;
    V4 dir;
    V4 d;
    V4 q;
    V4 v;
    V4 res;
    V4 t;
    V4 z;
    f32 w; /* ORIGINAL READS UNSET VALUE: never set; the DOL stores the unwritten f31 to d.w, dir.w and res.w
              (0x801eec70, 0x801eee1c, 0x801ef1e4; fix for PC port) */
    u8 cur = Swarm_prev_index(o, o->index);
    u8 prev = Swarm_prev_index(o, cur);
    u8 far;
    SwarmSlot_get_position(&o->s[cur], &p);
    Tg *tg = o->owner;
    far = 0;
    V4 *r = &dir;    /* aim direction */
    set4(&d, tg->pos_x - p.x, tg->pos_y - p.y, tg->pos_z - p.z, w);
    if (LengthSq(&d) > 1600.0f) {
        Normalize(&d);
        far = 1;
        cp(r, &d);
    } else {
        if (o->contactFlags.a0 && !o->contactFlags.a1) {
            cp(r, &o->normal);
        } else {
            SwarmSlot_get_position(&o->s[prev], &q);
            f32 &y = r->y;
            set4(r, p.x - q.x, p.y - q.y, p.z - q.z, w);
            if (o->contactFlags.a1) y = fabsf_ptr(&y);
        }
        r->y *= 0.1f;
        /* written out here: this square root uses stack slot 0xc (0x801eeecc), the one inside Normalize() slot 8 (0x801eece8) */
        Scale(r, 1.0f / Length(r));
    }
    static M ident(1.0f);
    m = ident;
    m.m[0][2] = dir.x;
    m.m[1][2] = dir.y;
    m.m[2][2] = dir.z;
    {
        V3 up;
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        f32 dx = dir.x, dy = dir.y, dz = dir.z;
        f32 c2 = crs(up.x, dy, up.y, dx);
        m.m[1][0] = crs(up.z, dx, up.x, dz);
        m.m[0][0] = crs(up.y, dz, up.z, dy);
        m.m[2][0] = c2;
    }
    m.m[0][1] = dir.y * m.m[2][0] - dir.z * m.m[1][0];
    m.m[1][1] = dir.z * m.m[0][0] - dir.x * m.m[2][0];
    m.m[2][1] = dir.x * m.m[1][0] - dir.y * m.m[0][0];
    v.z = 10.0f * Rng_float(&sda_m6630) + 2.0f;
    v.x = 3.0f * Rng_float(&sda_m6630) - 1.5f;
    v.y = 0.5f * Rng_float(&sda_m6630) - 0.25f;
    Transform(m, &v);
    o->contactFlags.a0 = 0;
    o->contactFlags.a1 = 0;
    if (!far && Grid_RayNearestHit(sda_m7538, &p, &v, 0.0f, &hit, 1, 0)) {
        set4(&res, hit.pos.x, hit.pos.y, hit.pos.z, hit.pos.w);
        V4 *n = hit.n;
        o->normal.x = n->x;
        o->normal.y = n->y;
        o->normal.z = n->z;
        o->normal.w = n->w;
        o->contactFlags.a0 = 1;
    } else {
        res.z = p.z + v.z;
        res.y = p.y + v.y;
        res.x = p.x + v.x;
        res.w = w;
    }
    set4(&t, res.x, res.y, res.z, res.w);
    t.y = p.y;
    f32 h = Grid_GetFloorHeight(sda_m7538, &t);
    if (h > res.y) {
        res.y = 0.5f + h;
        o->contactFlags.a0 = 1;
        o->contactFlags.a1 = 1;
    }
    if (o->contactFlags.a0) {
        fn_800e0028(D_8038d9e0, &res, Random_float(&sda_m662c));
        z.x = 0.0f;
        z.y = 0.0f;
        z.z = 0.0f;
        fn_8021d4f4(&sda_m69c0->impacts, &res, 0xd, 1, 0, &z);
    }
    SwarmSlot_set_position(&o->s[o->index], &res);
}
