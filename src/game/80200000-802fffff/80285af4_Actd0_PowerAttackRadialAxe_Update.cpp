/* 80285af4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actd0_PowerAttackRadialAxe_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80285e34 stores untouched f31 as d.w. GC 80285cb0..80285cb8 sets only xyz before 80285cec calls 80281a38.
 * GC 80285b28..80285b40 indexes anim_data directly. GC 80285bd4 and 80285c40 use signed bone indices.
 * GC 80285d44..80285d58 checks only the upper bound. GC 80285d98 divides by k and 80285e60 shifts by the group unguarded.
 * w6_types.h gives Skeleton.bone_map, and game_enums.h gives CT_THE_SPARTAN. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"

/* 80285af4: a timed blow at a bone of the owner: when the animation reaches the hit time it finds the characters
   around that point, pushes friends away and hurts enemies; afterwards the effect fades out */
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
struct OwnV3 { f32 x, y, z, q; OwnV3() {} OwnV3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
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
struct E { u8 pad[0x30]; u8 hi : 1, lo : 7; u8 pad2[7]; f32 v38; s8 b3c; };
struct PlayerProgress { char p[0x60]; f32 k[6][3]; char p2[8]; int w[6]; };
struct T { ActivityData base; u8 b10; u8 b11; };
extern Mtx D_80454bc0;
extern int D_80351b98[];
extern u32 D_8038ca98[];
extern char *g_world;
extern void *g_effects;
extern void *sda13_m7538;
extern char D_803a871c[], D_8038d9e0[];
extern "C" {
void WeaponVolume_world_points_single(int *, f32 *, Mtx *);
void WeaponVolume_world_points(int *, int, f32 *, Mtx *);
void SpriteEffectsManager_StartDustPowerAttack(void *, OwnV3 *);
void SpriteEffectsManager_StartImpactPowerAttack(void *, OwnV3 *);
void PowerDusts_Start(void *, OwnV3 *, int, int);
void CameraState_Shake(void *, int);
void Grid_FindCharactersInRadius(void *, V4 *, Character **, u8 *, int, f32);
f32 fabsf_ptr(const f32 &);
void Character_notify_ai_of_hit(Character *, Character *, int);
void Character_TakeBlast(f32, f32, f32, Character *, V4 *, OwnV3 *, int, Character *, int);
void fn_80020ed4(ActivityData *, V4 *, OwnV3 *, int);
void SoundSystem_PlayStreamAt(int, V4 *);
void PowerState_spend_rage(PowerState *, int);
void SceneLighting_SetAlpha(void *, u8);
void SceneLighting_RestoreColour(void *);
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
static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline u8 held(Character *q) {
    u8 c = 0;
    if (q->health.mode == 2 || q->health.mode == 3) c = 1;
    return c;
}
static inline void alpha(u8 v) {
    if (v >= 0x80) SceneLighting_RestoreColour(D_8038d9e0);
    else SceneLighting_SetAlpha(D_8038d9e0, v);
}
extern "C" void Actd0_PowerAttackRadialAxe_Update(T *t) {
    Character *o = t->base.owner;
    Skeleton *bones = o->anim.skeleton;
    E *e = bones->anim_data[o->anim.clip_id];
    switch (t->base.flags.half.f6) {
    case 2:
        break;
    case 0:
        if (t->base.owner->anim.time >= e->v38) {
            Character *list[50];
            f32 mm[16];
            V4 pos;
            OwnV3 v;
            f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to d.w below (fix for PC port) */
            f32 mk;
            V4 d;
            OwnV3 imp;
            OwnV3 a;
            bone(t->base.owner, mm);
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
                SpriteEffectsManager_StartDustPowerAttack(g_effects, &a);
                for (i = 0; i < 2; i++) SpriteEffectsManager_StartImpactPowerAttack(g_effects, &a);
                PowerDusts_Start(world + 0x178, &a, 0, 1);
            }
            CameraState_Shake(D_803a871c, 6);
            t->b10 = 0;
            Grid_FindCharactersInRadius(sda13_m7538, &pos, list, &t->b10, 0x32, 10.0f);
            {
                Character *p = t->base.owner;
                f32 k = 1.0f;
                f32 inv, m = 100.0f;
                if (p->char_type == CT_THE_SPARTAN) {
                    PlayerProgress *bc = p->progress;
                    int s = p->weapon_kind;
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
            Character *q;
            for (int i = 0; i < t->b10; i++) {
                q = list[i];
                if (q != t->base.owner && !q->flags234.b0 && !q->flags233.b3) {
                    d = V4(q->pos.x - pos.x, q->pos.y - pos.y, q->pos.z - pos.z, w);
                    if (!(fabsf_ptr(d.y) > 2.0f)) {
                        if (!ally(q->alliance_group, t->base.owner->alliance_group) || held(q)) {
                            imp.x = 0.0f;
                            imp.y = 6.0f;
                            imp.z = 0.0f;
                            q->activity.data.flags.byte.hi.b1 = 1;
                            q->activity.data.flags.byte.hi.b4 = 1;
                            q->activity.data.flags.byte.lo.b3 = 1;
                            fn_80020ed4(&q->activity.data, &pos, &imp, 0);
                        } else {
                            f32 len = My_sqrtf(d.z * d.z + (d.x * d.x + d.y * d.y));
                            Character_notify_ai_of_hit(q, t->base.owner, 0);
                            Character_TakeBlast(12.0f, len, mk, q, &pos, &v, 0, t->base.owner, 0);
                        }
                    }
                }
            }
            t->b11 = 0x10;
            SoundSystem_PlayStreamAt(0x76, &t->base.owner->pos);
            t->base.flags.half.f6 = 1;
            PowerState_spend_rage(t->base.owner->power, 100);
        }
        break;
    case 1:
        t->b11 = t->b11 + 2;
        alpha(t->b11);
        break;
    }
}
