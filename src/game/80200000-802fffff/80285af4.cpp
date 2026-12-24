/* 80285af4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80285af4; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80285e34 stores untouched f31 as d.w. GC 80285cb0..80285cb8 sets only xyz before 80285cec calls 80281a38.
 * GC 80285b28..80285b40 indexes anim_data directly. GC 80285bd4 and 80285c40 use signed bone indices.
 * GC 80285d44..80285d58 checks only the upper bound. GC 80285d98 divides by k and 80285e60 shifts by the group unguarded.
 * w6_types.h gives Character fields, Skeleton.bone_map and Health.mode (+0x310 + 0x3c), and game_enums.h gives CT_THE_SPARTAN. */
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
struct F8 { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct V3 { f32 x, y, z, q; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
typedef f32 Mtx[3][4];
struct M64 { Mtx m; f32 pad[4]; };
struct E;
struct Q {
    u8 pad0[4];
    int bone_count;
    int file_count;
    E *anim_data[0x184];
    int battle_table;
    int field_620;
    u8 bone_map[0x23];
};
struct E { u8 pad[0x30]; u8 hi : 1, lo : 7; u8 pad2[7]; f32 v38; s8 b3c; };
struct BC { char p[0x60]; f32 k[6][3]; char p2[8]; int w[6]; };
struct C0;
struct O {
    char pad[0x14];
    V3 pos;
    char pad2[0xbc - 0x24];
    BC *progress;
    C0 *power;
    int char_type;
    char pad3[0x188 - 0xc8];
    Q *skeleton;
    M64 *bone_matrices;
    char p190[0x198 - 0x190];
    f32 anim_time;
    char pad4[0x1ac - 0x19c];
    int anim_id;
    char p1b0[0x232 - 0x1b0];
    u8 alliance_group;
    F8 f233;
    F8 f234;
    char p235[0x24c - 0x235];
    F8 f24c;
    F8 f24d;
    char p24e[0x310 - 0x24e];
    struct Health { char pad[0x3c]; int mode; } health;
    char pad5[0x5f4 - 0x350];
    int weapon_kind;
};
struct T {
    unsigned short a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, f:4;
    unsigned short pad;
    O *o;
    char p8[8];
    u8 b10;
    u8 b11;
};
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
void SpriteEffectsManager_StartDust_8019740c(void *, V3 *);
void SpriteEffectsManager_StartImpact_80197bb0(void *, V3 *);
void FUN_80281a38(void *, V3 *, int, int);
void fn_801472a8(void *, int);
void Grid_FindCharactersInRadius(void *, V4 *, O **, u8 *, int, f32);
f32 fabsf_ptr(const f32 &);
void Character_notify_ai_of_hit(O *, O *, int);
void Character_TakeBlast(f32, f32, f32, O *, V4 *, V3 *, int, O *, int);
void fn_80020ed4(F8 *, V4 *, V3 *, int);
void fn_80159b1c(int, V3 *);
void PowerState_spend_rage(C0 *, int);
void SceneLighting_SetAlpha(void *, u8);
void SceneLighting_RestoreColour(void *);
}
static inline Mtx *getm(O *o, int j) {
    Mtx *m;
    Q *q = o->skeleton;
    if (q == 0) {
        m = &D_80454bc0;
    } else {
        s8 sj = j;
        u8 idx = sj;
        if (sj < 0x23) idx = q->bone_map[sj];
        if (idx >= q->bone_count) idx = q->bone_map[0];
        m = &o->bone_matrices[idx].m;
    }
    return m;
}
static inline void bone(O *o, f32 *mm) {
    E *e = o->skeleton->anim_data[o->anim_id];
    int k = e->lo == 1 ? e->b3c : 0x3c;
    if (k == 0x3c) WeaponVolume_world_points_single(&o->weapon_kind, mm, getm(o, D_80351b98[o->weapon_kind]));
    else WeaponVolume_world_points(&o->weapon_kind, k, mm, getm(o, D_80351b98[k]));
}
static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline u8 held(O *q) {
    u8 c = 0;
    if (q->health.mode == 2 || q->health.mode == 3) c = 1;
    return c;
}
static inline void alpha(u8 v) {
    if (v >= 0x80) SceneLighting_RestoreColour(D_8038d9e0);
    else SceneLighting_SetAlpha(D_8038d9e0, v);
}
extern "C" void fn_80285af4(T *t) {
    O *o = t->o;
    Q *bones = o->skeleton;
    E *e = bones->anim_data[o->anim_id];
    switch (t->f) {
    case 2:
        break;
    case 0:
        if (t->o->anim_time >= e->v38) {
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
                SpriteEffectsManager_StartDust_8019740c(g_effects, &a);
                for (i = 0; i < 2; i++) SpriteEffectsManager_StartImpact_80197bb0(g_effects, &a);
                FUN_80281a38(world + 0x178, &a, 0, 1);
            }
            fn_801472a8(D_803a871c, 6);
            t->b10 = 0;
            Grid_FindCharactersInRadius(sda13_m7538, &pos, list, &t->b10, 0x32, 10.0f);
            {
                O *p = t->o;
                f32 k = 1.0f;
                f32 inv, m = 100.0f;
                if (p->char_type == CT_THE_SPARTAN) {
                    BC *bc = p->progress;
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
            O *q;
            for (int i = 0; i < t->b10; i++) {
                q = list[i];
                if (q != t->o && !q->f234.a0 && !q->f233.a3) {
                    d = V4(q->pos.x - pos.x, q->pos.y - pos.y, q->pos.z - pos.z, w);
                    if (!(fabsf_ptr(d.y) > 2.0f)) {
                        if (!ally(q->alliance_group, t->o->alliance_group) || held(q)) {
                            imp.x = 0.0f;
                            imp.y = 6.0f;
                            imp.z = 0.0f;
                            q->f24c.a1 = 1;
                            q->f24c.a4 = 1;
                            q->f24d.a3 = 1;
                            fn_80020ed4(&q->f24c, &pos, &imp, 0);
                        } else {
                            f32 len = My_sqrtf(d.z * d.z + (d.x * d.x + d.y * d.y));
                            Character_notify_ai_of_hit(q, t->o, 0);
                            Character_TakeBlast(12.0f, len, mk, q, &pos, &v, 0, t->o, 0);
                        }
                    }
                }
            }
            t->b11 = 0x10;
            fn_80159b1c(0x76, &t->o->pos);
            t->f = 1;
            PowerState_spend_rage(t->o->power, 100);
        }
        break;
    case 1:
        t->b11 = t->b11 + 2;
        alpha(t->b11);
        break;
    }
}
