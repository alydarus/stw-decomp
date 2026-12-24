/* 800251a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_HitGroundSlamArea; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names: Activity.owner (w6_types.h); char_type, skeleton, bone_matrices, anim_id and weapon_kind of include/include/character_generated.h;
   bone_count, anim_data and bone_map of skeleton_generated.h, whose note on anim_data gives +0x3c as a weapon bone id */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float m[4][4]; } M44;
typedef struct { char p[0x30]; u8 hi : 1; u8 lo : 7; char p31[0xb]; s8 weapon_bone_id; } T;
typedef struct { char p[4]; int bone_count; char p8[4]; T *anim_data[0x184]; char p61c[8]; u8 bone_map[0x23]; } X;
typedef struct { char p[0xc4]; int char_type; char pc8[0x188 - 0xc8]; X *skeleton; M44 *bone_matrices; char p190[0x1ac - 0x190]; int anim_id; char p1b0[0x5f4 - 0x1b0]; int weapon_kind; } E;
typedef struct { char p[4]; E *owner; char p8[0x3a - 8]; F8 f3a; } O;
typedef struct { int x; char p[0x40]; } G;
extern M44 D_8034de30;
extern int D_80351b98[];
extern G D_8038d6b8;
extern void WeaponVolume_world_points_single(int *, M44 *, M44 *);
extern void WeaponVolume_world_points(int *, int, M44 *, M44 *);
extern void HitCharactersInRadius(G *, M44 *, int, float, E *);
extern const float sda2_m7d70;
static inline M44 *getm(E *q, int v) {
    u8 idx;
    s8 c;
    if (q->skeleton == 0) return &D_8034de30;
    c = v;
    idx = c;
    if (c < 0x23) idx = q->skeleton->bone_map[c];
    if (idx >= q->skeleton->bone_count) idx = q->skeleton->bone_map[0];
    return &q->bone_matrices[idx];
}
static inline void body(O *o, E *e) {
    M44 m;
    if (e->char_type == 0x2e || e->char_type == 0x2f || e->char_type == 0x30) {
        if (e->anim_id == 0x38) {
            int v;
            T *t = e->skeleton->anim_data[e->anim_id];
            if (t->lo == 1) v = t->weapon_bone_id;
            else v = 0x3c;
            if (v == 0x3c) {
                WeaponVolume_world_points_single(&e->weapon_kind, &m, getm(e, D_80351b98[e->weapon_kind]));
            } else {
                WeaponVolume_world_points(&e->weapon_kind, v, &m, getm(e, D_80351b98[v]));
            }
            HitCharactersInRadius(&D_8038d6b8, &m, 5, 5.0f, o->owner);
            o->f3a.a5 = 1;
        }
    }
}
void Act20_Attack_HitGroundSlamArea(O *o) { body(o, o->owner); }
