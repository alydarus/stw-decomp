/* 800519ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnBlockSparks; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   skeleton, bone_matrices, anim_id, char_type, weapon_kind: character_generated.h. bone_count, anims and bone_map (35 entries): skeleton_generated.h.
   second_volume_index: 8005ac38 takes the address of weapon_kind as a record of two words and passes the second one as the index into the five-point table D_80351918 in 8005ac68.
   volume: two ids in the animation entry that replace weapon_kind and second_volume_index when the low bits of +0x30 are 1; 0x3c and 8 are none. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
static inline void s3f_(float *v, float a, float b, float c) { v[0] = a; v[1] = b; v[2] = c; }
typedef unsigned char u8;
typedef signed char s8;
typedef struct Skeleton {
int x0;
int bone_count;
int x8;
AnimClip *anim_data[0x184];
    char p61c[8];
u8 bone_map[0x23];
} Skeleton;
extern int D_80351b98[];
extern int D_80351c88[];
extern M44 D_80350938;
extern char D_8038d9e0[];
extern void *sda_m69c0;
extern const float sda2_m7918;
void WeaponVolume_world_points_single(int *, V4 *, M44 *);
void WeaponVolume_world_points(int *, int, V4 *, M44 *);
void ShieldVolume_world_points_single(int *, V4 *, M44 *);
void ShieldVolume_world_points(int *, int, V4 *, M44 *);
void LightList_StartSparkFlash(char *, V4 *);
void EffectsManager_StartBlockSparks(void *, V4 *, int);
static inline M44 *bone(Character *o, int id) {
    Skeleton *sk = o->anim.skeleton;
    if (sk == 0) return &D_80350938;
    {
        u8 i = (s8)id;
        if ((s8)id < 0x23) i = sk->bone_map[(s8)id];
        if (i >= sk->bone_count) i = sk->bone_map[0];
        return &o->anim.bone_matrices[i];
    }
}
void Character_SpawnBlockSparks(Character *a, Character *b) {
    V4 bb[4];
    V4 aa[5];
    if (a->char_type != 0 && b->char_type != 0) return;
    {
        AnimClip *e = b->anim.skeleton->anim_data[b->anim.clip_id];
        int n = e->meta.impact.type == 1 ? e->meta.impact.weapon : 0x3c;
        if (n == 0x3c) {
            WeaponVolume_world_points_single(&b->weapon_kind, bb, bone(b, D_80351b98[b->weapon_kind]));
        } else {
            WeaponVolume_world_points(&b->weapon_kind, n, bb, bone(b, D_80351b98[n]));
        }
    }
    {
        AnimClip *e = a->anim.skeleton->anim_data[a->anim.clip_id];
        int n = e->meta.impact.type == 1 ? e->meta.impact.shield : 8;
        if (n == 8) {
            ShieldVolume_world_points_single(&a->weapon_kind, aa, bone(a, D_80351c88[a->second_volume_index]));
        } else {
            ShieldVolume_world_points(&a->weapon_kind, n, aa, bone(a, D_80351c88[n]));
        }
    }
    {
        float best;
        int k;
        int i;
        float dd[4];
        V3 *d;
        V4 *p;
        best = sda2_m7918; k = 0; d = (V3 *)dd;
        for (i = 0; i < 5; i++) {
            float l;
            s3f_(&d->x, aa[i].x - bb[1].x, aa[i].y - bb[1].y, aa[i].z - bb[1].z);
            l = d->x * d->x + d->y * d->y + d->z * d->z;
            if (l < best) {
                best = l;
                k = i;
            }
        }
        p = &aa[k];
        LightList_StartSparkFlash(D_8038d9e0, p);
        EffectsManager_StartBlockSparks(sda_m69c0, p, b->weapon_kind);
    }
}
