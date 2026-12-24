/* 80287b88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2a_PowerAttackResist_StartEffects; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80287d34..80287d44 indexes anim_data directly. GC 80287dac and 80287e18 use signed bone indices.
 * GC 80287fa0 normalizes without testing for zero.
 * GC 80275374 returns a pool slot or -1. GC 80287d2c stores it at +0x28 and 80288158 releases it via 802755d0. Character fields follow w6_types.h. */
//CPP
#include "match/ctx.h"

/* 80287b88 (CL178). Vectors are built by their constructors in both cases: V4(V3, w).
 * ORIGINAL READS UNSET VALUE: w of both V4(V3, w) vectors is never set (GC 80287c1c stores untouched f4 and 80287ebc stores untouched f31) (fix for PC port). */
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
struct OwnV3 { f32 x, y, z, q; OwnV3() {} OwnV3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} OwnV3 operator*(f32 k) const { return OwnV3(x * k, y * k, z * k); } };
inline OwnV3 operator+(const OwnV3 &a, const OwnV3 &b) { return OwnV3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} V4(const OwnV3 &v, f32 d) : x(v.x), y(v.y), z(v.z), w(d) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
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
struct T {
    ActivityData base;
    Character *target;
    char pad2[8];
    f32 f1c;
    char pad3[8];
    int targetSlot;
    char pad4[5];
    u8 b31;
};
extern Mtx D_80454bc0;
extern int D_80351b98[];
extern f32 sda13_m7b08;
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
extern "C" void Act2a_PowerAttackResist_StartEffects(T *t) {
    switch (t->base.owner->weapon_kind) {
    case 0:
    case 0x19: {
        f32 w; /* unset, see header */
        V4 a(((*(OwnV3 *)&t->base.owner->pos) + (*(OwnV3 *)&t->target->pos)) * sda13_m7b08, w);
        a.y += 1.0f;
        Particles_Start(D_80455eec, &a, t->f1c);
        {
            V4 c(200.0f, 200.0f, 250.0f, 128.0f);
            FlashLight_Start(D_8035a138.x106c, &a, &c, 0x1e, 15.0f, 1.5f);
        }
        break;
    }
    case 1: {
        static const RGBA ka = {0x64, 0x64, 0x96, 0x40};
        static const RGBA kb = {0x64, 0x64, 0xff, 0x60};
        static LC lc(ka, kb);
        f32 mm[16];
        t->targetSlot = CharacterFires_Start(g_world + 0x134, 5, -1.0f, t->target, &lc);
        bone(t->base.owner, mm);
        LightList_StartPowerHoldFlash(D_8038d9e0, mm, 1.0f);
        {
            f32 w; /* unset, see header */
            V4 p0(mm[0], mm[1], mm[2], mm[3]);
            OwnV3 dir(mm[8] - mm[0], mm[9] - mm[1], mm[10] - mm[2]);
            V4 d(dir, w);
            f32 inv = 1.0f / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
            d.x *= inv;
            d.y *= inv;
            d.z *= inv;
            WorldSparks_Start(g_world + 0x1f8, &p0, 0x14, 0x64, 0, &d);
        }
        break;
    }
    case 2:
        t->b31 = 0x10;
        break;
    case 3:
        Plasma_StartStabPower(&D_803d6c24[1], t->base.owner);
        break;
    }
}
