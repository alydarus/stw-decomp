/* 80189ac8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrail_AddSample */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct {
    char p[4];
    int x4;
    char p8[4];
    AnimClip *anim_data[1];
} TA;
typedef struct Skeleton {
    char p[4];
    int x4;
    char p8[4];
    AnimClip *anim_data[0x40];
    char p10c[0x624 - 0x10c];
    u8 bone_map[0x24];
} Skeleton;
typedef struct { char p[0x51c]; } S;
typedef struct {
    char p[0x500];
    short writeIndex;
    short sampleCount;
    short sampleIndex;
    char p506[0x50c - 0x506];
    Bits8 trail_flags;
    char p50d[3];
    u32 keyCount;
    char p514[4];
    Character *character;
    char firstPath[0xa38 - 0x51c];
    char secondPath[4];
} O;
extern int D_80351b98[];
extern M44 D_803c60d8;
extern const float sda2_m56d0 = 0.016f;
extern void WeaponTrailPath_Reset(void *);
extern void WeaponTrailPath_AddKey(void *, float *, float *, u32);
extern void WeaponVolume_world_points_single(int *, float *, M44 *);
extern void WeaponVolume_world_points(int *, int, float *, M44 *);
static inline M44 *getm(Character *q, Skeleton *t, int c) {
    u8 idx;
    if (t == 0) return &D_803c60d8;
    idx = (s8)c;
    if ((s8)c < 0x23) idx = t->bone_map[(s8)c];
    if (idx >= t->x4) idx = t->bone_map[0];
    return &q->anim.bone_matrices[idx];
}
void WeaponTrail_AddSample(O *o) {
    Character *a = o->character;
    float f;
    float v[16];
    if (o->trail_flags.b3) {
        o->trail_flags.b3 = 0;
        WeaponTrailPath_Reset(o->firstPath);
        WeaponTrailPath_Reset(o->secondPath);
        o->writeIndex = 0;
        o->sampleCount = 0;
        o->keyCount = 0;
        o->sampleIndex = 0;
    }
    if (o->trail_flags.b4) {
        Skeleton *t;
        AnimClip *e;
        int k;
        f = sda2_m56d0 * (float)o->keyCount;
        t = a->anim.skeleton;
        e = t->anim_data[a->anim.clip_id];
        if (e->meta.impact.type == 1) k = e->meta.impact.weapon;
        else k = 0x3c;
        if (k == 0x3c) WeaponVolume_world_points_single(&a->weapon_kind, v, getm(a, t, D_80351b98[a->weapon_kind]));
        else WeaponVolume_world_points(&a->weapon_kind, k, v, getm(a, t, D_80351b98[k]));
        WeaponTrailPath_AddKey(o->firstPath, &v[0], &f, o->keyCount);
        WeaponTrailPath_AddKey(o->secondPath, &v[8], &f, o->keyCount);
        o->keyCount++;
    } else if (o->keyCount) {
        o->keyCount = 0;
        WeaponTrailPath_Reset(o->firstPath);
        WeaponTrailPath_Reset(o->secondPath);
    }
}
