/* 80201a4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StabPowerPattern_Update */
//CPP
#include "match/ctx.h"

// Counts down n timers, then, when the shared timer runs out, places an effect at a bone of the unit. Names are descriptive guesses.
// The bone lookup has the steps of MapBone() / BoneMatrix() in exact 801f7644, here in one helper.
#include "include/shared/character.h"
struct Entry { char p0[0x30]; u8 x30_hi : 1; u8 format : 7; char p31[0x3c - 0x31]; s8 volume; };
struct Skeleton { char p0[4]; int count; char p8[4]; Entry *entry[(0x624 - 0xc) / 4]; u8 map[0x23]; };
struct Voice { char p0[0x4c]; int frames; char p50[4]; };
struct O { char p0[4]; Character *unit; u8 x8; };
extern "C" {
extern float D_80360434[3];
extern int D_80351b98[];
extern M44 D_803d67d8;
extern char D_8038d9e0[];
extern int sda_m662c;
void StabPowerPattern_PlaceBolt(O *, Voice *);
float Random_float(void *);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
void LightList_StartPowerFlash(void *, M44 *, float);
u8 StabPowerPattern_Update(O *, Voice *, u8);
}
static inline M44 *BoneMatrix(Character *u, Skeleton *s, int id) {
    if (!s) return &D_803d67d8;
    int c = (s8)id;
    u8 k = c;
    if (c < 0x23) k = s->map[c];
    if (k >= s->count) k = s->map[0];
    return &u->anim.bone_matrices[k];
}
static inline int EntryBone(const Entry *e) {
    if (e->format == 1) return e->volume;
    return 0x3c;
}
u8 StabPowerPattern_Update(O *o, Voice *v, u8 n) {
    static float timer = 0.0f;
    for (int i = 0; i < n; i++) {
        Voice *e = &v[i];
        e->frames--;
        if (e->frames < 0) StabPowerPattern_PlaceBolt(o, e);
    }
    timer -= D_80360434[1];
    if (timer < 0.0f) {
        float r = Random_float(&sda_m662c);
        Character *u = o->unit;
        Skeleton *t = u->anim.skeleton;
        int id = EntryBone(t->entry[u->anim.clip_id]);
        M44 m;
        if (id == 0x3c) {
            WeaponVolume_world_points_single(&u->weapon_kind, &m, BoneMatrix(u, t, D_80351b98[u->weapon_kind]));
        } else {
            WeaponVolume_world_points(&u->weapon_kind, id, &m, BoneMatrix(u, t, D_80351b98[id]));
        }
        LightList_StartPowerFlash(D_8038d9e0, &m, r);
        timer = 0.3f * r;
    }
    return o->x8;
}
