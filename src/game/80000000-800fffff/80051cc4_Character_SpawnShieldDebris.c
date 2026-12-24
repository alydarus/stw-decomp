/* 80051cc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnShieldDebris; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   skeleton, bone_matrices, anim_id, char_type, weapon_kind: character_generated.h. bone_count, anims and bone_map (35 entries): skeleton_generated.h.
   second_volume_index: 8005ac38 takes the address of weapon_kind as a record of two words and passes the second one as the index into the five-point table D_80351918 in 8005ac68.
   volume: two ids in the animation entry that replace weapon_kind and second_volume_index when the low bits of +0x30 are 1; 0x3c and 8 are none.
   health_flags42: health_generated.h, +0x42 of the block at +0x310. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float m[4][4]; } M44;
typedef struct {
    char p[0x30];
    u8 hi : 1, format : 7;
    char p31[0x3c - 0x31];
    s8 volume[2];
} En;
typedef struct {
    char p[4];
    int bone_count;
    char p8[4];
    En *anims[0x184];
    char p61c[8];
    u8 bone_map[0x23];
} T;
typedef struct {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
} F8;
typedef struct {
    char p[0xc4];
    int char_type;
    char pc8[0x188 - 0xc8];
    T *skeleton;
    M44 *bone_matrices;
    char p190[0x1ac - 0x190];
    int anim_id;
    char p1b0[0x352 - 0x1b0];
    F8 health_flags42;
    char p353[0x5f4 - 0x353];
    int weapon_kind;
    int second_volume_index;
} A;
typedef struct { u8 r, g, b; } C3;
extern int D_80351c88[];
extern M44 D_80350938;
extern void *sda_m69c0;
extern void ShieldVolume_world_points_single(int *, float *, M44 *);
extern void ShieldVolume_world_points(int *, int, float *, M44 *);
extern void fn_80222590(void *, float *, C3 *);
extern void fn_802224fc(void *, float *, C3 *);
static inline M44 *getm(A *q, T *t, int c) {
    u8 idx;
    if (t == 0) return &D_80350938;
    idx = (s8)c;
    if ((s8)c < 0x23) idx = t->bone_map[(s8)c];
    if (idx >= t->bone_count) idx = t->bone_map[0];
    return &q->bone_matrices[idx];
}
void Character_SpawnShieldDebris(A *o, A *p) {
    C3 c;
    float v[20];
    T *t;
    En *e;
    int k;
    if (p->char_type != 0) return;
    t = o->skeleton;
    e = t->anims[o->anim_id];
    if (e->format == 1) k = e->volume[1];
    else k = 8;
    if (k == 8) ShieldVolume_world_points_single(&o->weapon_kind, v, getm(o, t, D_80351c88[o->second_volume_index]));
    else ShieldVolume_world_points(&o->weapon_kind, k, v, getm(o, t, D_80351c88[k]));
    if (o->char_type == 6 || o->char_type == 0x1c) {
        c.r = 0x46;
        c.g = 0x40;
        c.b = 0x32;
    } else if (o->char_type == 0xd) {
        c.r = 0x32;
        c.g = 0x32;
        c.b = 0x32;
    } else {
        c.r = 0x5a;
        c.g = 0x2e;
        c.b = 0x22;
    }
    if (!o->health_flags42.b0) fn_80222590(sda_m69c0, v, &c);
    else fn_802224fc(sda_m69c0, v, &c);
}
