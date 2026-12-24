/* 80201a4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80201a4c */
//CPP
#include "match/ctx.h"

// Counts down n timers, then, when the shared timer runs out, places an effect at a bone of the unit. Names are descriptive guesses.
// The bone lookup has the steps of MapBone() / BoneMatrix() in exact 801f7644, here in one helper.
typedef unsigned char u8;
typedef signed char s8;
struct M44 { float m[16]; };
struct Entry { char p0[0x30]; u8 x30_hi : 1; u8 x30 : 7; char p31[0x3c - 0x31]; s8 x3c; };
struct Skeleton { char p0[4]; int count; char p8[4]; Entry *entry[(0x624 - 0xc) / 4]; u8 map[0x23]; };
struct Unit {
    char p0[0x188];
    Skeleton *skel;
    M44 *bones;
    char p190[0x1ac - 0x190];
    int anim_id;
    char p1b0[0x5f4 - 0x1b0];
    int weapon_kind;
};
struct Voice { char p0[0x4c]; int x4c; char p50[4]; };
struct O { char p0[4]; Unit *unit; u8 x8; };
extern "C" {
extern float D_80360434[3];
extern int D_80351b98[];
extern M44 D_803d67d8;
extern char D_8038d9e0[];
extern int sda_m662c;
void fn_80201de8(O *, Voice *);
float Random_float(void *);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
void fn_800dfe78(void *, M44 *, float);
u8 fn_80201a4c(O *, Voice *, u8);
}
static inline M44 *BoneMatrix(Unit *u, Skeleton *s, int id) {
    if (!s) return &D_803d67d8;
    int c = (s8)id;
    u8 k = c;
    if (c < 0x23) k = s->map[c];
    if (k >= s->count) k = s->map[0];
    return &u->bones[k];
}
static inline int EntryBone(const Entry *e) {
    if (e->x30 == 1) return e->x3c;
    return 0x3c;
}
u8 fn_80201a4c(O *o, Voice *v, u8 n) {
    static float timer = 0.0f;
    for (int i = 0; i < n; i++) {
        Voice *e = &v[i];
        e->x4c--;
        if (e->x4c < 0) fn_80201de8(o, e);
    }
    timer -= D_80360434[1];
    if (timer < 0.0f) {
        float r = Random_float(&sda_m662c);
        Unit *u = o->unit;
        Skeleton *t = u->skel;
        int id = EntryBone(t->entry[u->anim_id]);
        M44 m;
        if (id == 0x3c) {
            WeaponVolume_world_points_single(&u->weapon_kind, &m, BoneMatrix(u, t, D_80351b98[u->weapon_kind]));
        } else {
            WeaponVolume_world_points(&u->weapon_kind, id, &m, BoneMatrix(u, t, D_80351b98[id]));
        }
        fn_800dfe78(D_8038d9e0, &m, r);
        timer = 0.3f * r;
    }
    return o->x8;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Unit, AT(Unit, skel, Shared_Character, anim.skeleton) && AT(Unit, bones, Shared_Character, anim.bone_matrices) && AT(Unit, anim_id, Shared_Character, anim.clip_id) &&
    AT(Unit, weapon_kind, Shared_Character, weapon_kind));
