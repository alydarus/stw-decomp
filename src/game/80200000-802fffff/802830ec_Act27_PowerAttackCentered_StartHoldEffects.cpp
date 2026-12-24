/* 802830ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act27_PowerAttackCentered_StartHoldEffects; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80283140..80283150 and 802833b0..802833c0 index anim_data directly. Signed bone indices reach the map at
 * 802831b8, 80283224, 80283428 and 80283494. GC 8028361c normalizes without testing for zero.
 * GC 802827e0 and 802830ec store pool slots from 80275374 at +0x44 and +0x40. GC 80283f64 releases both via 802755d0. See w6_types.h. */
//CPP
#include "match/ctx.h"

/* Written from the Xbox twin, default.xbe 0x82250 (switch on o->[0x6c0], cases 0/0x19, 1, 2, 3 as here):
   - the bone matrix is an array of four V4 (0x823b6..0x823c7: array constructor called with size 0x10, count 4);
   - case 1: p0 is a copy of m[0]; d = m[2] - m[0] through operator- (0x1ad760), then normalised in place by the
     member 0x1ad8b0 (1.0f / length, times x, y, z);
   - case 2: (pos - target pos) * 0.1f through operator- and operator* (0x1ad760, 0x1ad7a0, scale by value);
     the GC build keeps the 0.1 in .sdata (r13 - 0x7b10), so it stays a variable here;
   - spawn() is the Xbox function 0x806a0 (object, bone, vector, 100, colour by value, 1): it tests the position and
     passes everything on with a last 0. 80239b0c has the same pair, col() and emit().
   Grey area: colOf() returns the three colour bytes by value (the GC code makes that copy at 8(r1) and a second one at
   0x10(r1) for the call; the Xbox code reads them through a pointer). The same getter is col() in 80239b0c.
   With the field read directly the same instructions come out, 9 of them in another order or register (97.8).
   The w of both difference vectors is never set by the three-value constructor. */

extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline void sqrt_ip(f32 *px) {
    f32 x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = x * guess;
    } else if (x < 0.0) {
        *px = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000: if (bits & 0x7fffff) cls = 1; else cls = 2; break;
        case 0: if (bits & 0x7fffff) cls = 5; else cls = 3; break;
        default: cls = 4; break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline f32 Sqrt(f32 s) { sqrt_ip(&s); return s; }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    f32 Length() const { return Sqrt(z * z + (x * x + y * y)); }
    void Normalize() { *this *= 1.0f / Length(); }
    void operator*=(f32 k) { x *= k; y *= k; z *= k; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct RGBA { u8 r, g, b, a; };
struct LC {
    RGBA c0, c1;
    LC(const RGBA &a, const RGBA &b) {
        c1 = b; c0 = a;
        if (c0.a > 0x7f) c0.a = 0x7f;
        c0.a |= 0x80;
    }
};
typedef f32 Mtx[3][4];
struct M64 { Mtx m; f32 pad[4]; };
struct E;
struct Skeleton {
    u8 pad0[4];
    int bone_count;
    int file_count;
    E *anim_data[0x184];
    int battle_table;
    int field_620;
    u8 bone_map[0x23];
};
struct E { u8 pad[0x30]; u8 hi : 1, lo : 7; u8 pad2[0xb]; s8 b3c; };
struct C3 { u8 r, g, b; };
struct T {
    ActivityData base; char p10[0x18 - 0x10];
    Character *victim;
    char pad2[0x20];
    f32 f3c;
    int victimSlot;
    char pad3[4];
    u8 b48;
};
extern Mtx D_80454bc0;
extern int D_80351b98[];
extern f32 sda13_m7b10;
extern void *g_effects;
extern char *g_world;
extern char D_80455eec[], D_8038d9e0[];
struct E750 { char d[0x750]; };
extern E750 D_803d6c24[3];
struct BIG { char d[0x106c]; char x106c[0x10]; };
extern BIG D_8035a138;
extern "C" {
void Particles_Start(void *, V4 *, f32);
void FlashLight_Start(void *, V4 *, V4 *, int, f32, f32);
int CharacterFires_Start(void *, int, f32, Character *, LC *);
void WeaponVolume_world_points_single(int *, f32 *, Mtx *);
void WeaponVolume_world_points(int *, int, f32 *, Mtx *);
void LightList_StartPowerHoldFlash(void *, f32 *, f32);
void WorldSparks_Start(void *, V4 *, int, int, void *, V4 *);
void Plasma_StartStabPower(void *, Character *);
u8 LightList_AddTemporary(void *, V4 *, C3 *, int, void *, f32, f32);
u8 Effects_IsNearCamera(char *, V4 *);
void SpriteEffectsManager_StartBloodgushColliding(void *, Character *, int, V4 *, int, C3, int, int);
}
static inline Mtx *getm(Character *o, int j) {
    Mtx *m;
    Skeleton *q = o->anim.skeleton;
    if (q == 0) {
        m = &D_80454bc0;
    } else {
        s8 sj = j;
        u8 idx = sj;
        if (sj < 0x23) idx = q->bone_map[sj];
        if (idx >= q->bone_count) idx = q->bone_map[0];
        m = &((M64 *)o->anim.bone_matrices)[idx].m;
    }
    return m;
}
static inline void bone(Character *o, f32 *mm) {
    E *e = o->anim.skeleton->anim_data[o->anim.clip_id];
    int k = e->lo == 1 ? e->b3c : 0x3c;
    if (k == 0x3c) WeaponVolume_world_points_single(&o->weapon_kind, mm, getm(o, D_80351b98[o->weapon_kind]));
    else WeaponVolume_world_points(&o->weapon_kind, k, mm, getm(o, D_80351b98[k]));
}
static inline s8 bidx(Character *o) {
    Skeleton *q = o->anim.skeleton;
    u8 idx;
    if (q == 0) {
        idx = 0;
    } else {
        idx = q->bone_map[0];
        if (idx >= q->bone_count) idx = q->bone_map[0];
    }
    return idx;
}
static inline C3 colOf(const Character *p) { return (*(C3 *)&p->health.stats->gore_colour_r); }
static inline void spawn(Character *o, int n, V4 *v, int k, C3 c, int f) {
    if (Effects_IsNearCamera(g_world, &o->pos)) SpriteEffectsManager_StartBloodgushColliding(g_effects, o, n, v, k, c, f, 0);
}
extern "C" void Act27_PowerAttackCentered_StartHoldEffects(T *t) {
    switch (t->base.owner->weapon_kind) {
    case 0:
    case 0x19: {
        V4 m[4];
        bone(t->base.owner, (f32 *)m);
        {
            V4 a = t->victim->pos;
            a.y = m[0].y;
            Particles_Start(D_80455eec, &a, t->f3c);
            {
                static const C3 kc = {0x80, 0x80, 0xff};
                C3 c = kc;
                t->b48 = LightList_AddTemporary(D_8038d9e0, &a, &c, 0, 0, 6.0f, 0.0f);
            }
            {
                V4 c(200.0f, 200.0f, 250.0f, 128.0f);
                FlashLight_Start(D_8035a138.x106c, &a, &c, 0x1e, 15.0f, 1.5f);
            }
        }
        break;
    }
    case 1: {
        static const RGBA ka = {0x64, 0x64, 0x96, 0x40};
        static const RGBA kb = {0x64, 0x64, 0xff, 0x60};
        static LC lc(ka, kb);
        V4 m[4];
        t->victimSlot = CharacterFires_Start(g_world + 0x134, 5, -1.0f, t->victim, &lc);
        bone(t->base.owner, (f32 *)m);
        LightList_StartPowerHoldFlash(D_8038d9e0, (f32 *)m, 1.0f);
        {
            V4 p0 = m[0];
            V4 d = m[2] - m[0];    /* ORIGINAL READS UNSET VALUE: d.w (0x80283538 stfs f31,0x44(r1); f31 never written) */
            d.Normalize();
            WorldSparks_Start(g_world + 0x1f8, &p0, 0x14, 0x64, 0, &d);
        }
        break;
    }
    case 2: {
        /* ORIGINAL READS UNSET VALUE: v.w (0x80283688 stfs f5,0x34(r1); f5 never written) */
        V4 v = (t->base.owner->pos - t->victim->pos) * sda13_m7b10;
        spawn(t->base.owner, bidx(t->base.owner), &v, 100, colOf(t->victim), 1);
        break;
    }
    case 3:
        Plasma_StartStabPower(&D_803d6c24[0], t->base.owner);
        break;
    }
}
