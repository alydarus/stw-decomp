/* fn_802025b8 @ 802025b8  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match)
 * Twin of fn_802022dc (same loop over 0x54-byte entries, different scale and bone source). Xbox pair 0x4f690: writes
 * 0.25 to *out, gets the weapon volume points of o->x4 (Xbox 0x43400: weapon_kind path when the animation's weapon
 * bone is 0x3c), then for each entry with x4c >= 0 copies point 0 to +0x28 and, for a live character in o->x8[i], the
 * translation of its bone 6 matrix to +0x38 (both through V4 operator=, Xbox 0x1ad6f0 at 0x4f727 and 0x4f799).
 * Bone matrix lookup as Xbox 0x22cf0 (null skeleton -> fallback matrix, bone_map remap, bone_count clamp, 0x40-byte
 * matrices). Fields from include/include/character_generated.h and skeleton_generated.h (skeleton +0x188,
 * bone_matrices +0x18c, anim_id +0x1ac, flags233, weapon_kind +0x5f4; anim_data[id] +0x30 low 7 bits == 1, +0x3c).
 * Frame 0x70: the points buffer is four V4 (the 0x40-byte stride of 8005ab3c's volume table).
 * Grey-area calls: (1) the DEAD bit (flags233 0x40) is tested through a const predicate: GC 0x8020275c reloads +0x233
 * right after the 0x80 test at 0x80202750 (Xbox 0x4f732 tests both bits at once); a plain field read reuses the byte.
 * (2) the bone id is narrowed to a signed byte inside the lookup (Xbox 0x22d02 compares it as a signed byte).
 * Unset read: the bone 6 translation is built with the 3-float initialiser (w left unset, as the 3-float V4
 * constructor in 8014bad4 / 80149f08) and copied whole; the original stores never-set f31 at 0x802027b8. */
/* Independent review (GPT-6.2 Astra): 802029a8..802029b4 indexes eight Character pointers at +8; 80202d28..80202d44 wraps the byte at +0x28 at eight. */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct BoneMtx { f32 m[3][4]; f32 pad30[4]; } BoneMtx;

typedef struct AnimData {
    u8 pad0[0x30];
    u8 x30_80 : 1;
    u8 format : 7;
    u8 pad31[0x3c - 0x31];
    s8 weapon_bone;
} AnimData;

typedef struct Skeleton {
    u8 pad0[4];
    s32 bone_count;
    u8 pad8[4];
    AnimData *anim_data[0x184];
    u8 pad61c[0x624 - 0x61c];
    u8 bone_map[0x23];
} Skeleton;

typedef struct Character {
    u8 pad0[0x188];
    Skeleton *skeleton;
    BoneMtx *bone_matrices;
    u8 pad190[0x1ac - 0x190];
    s32 anim_id;
    u8 pad1b0[0x233 - 0x1b0];
    u8 x233_80 : 1;
    u8 dead : 1;
    u8 x233_3f : 6;
    u8 pad234[0x5f4 - 0x234];
    s32 weapon_kind;
} Character;

typedef struct Ent_802025b8 {
    u8 pad0[0x28];
    V4 x28;
    V4 x38;
    u8 pad48[4];
    s32 x4c;
    u8 pad50[4];
} Ent_802025b8;

typedef struct O_802025b8 {
    u8 pad0[4];
    Character *x4;
    Character *x8[8];
    u8 x28;
} O_802025b8;

extern "C" {
extern BoneMtx D_803d67d8;
extern s32 D_80351b98[];
/* issue #14: 8005ab0c loads its first argument as a pointer (0x8005ab20) and hands it on unchanged as 8005ab3c's first
 * argument (0x8005ab28); 8005ab3c reads its last argument as a 3x4 float matrix (m[0]..m[11]) */
void WeaponVolume_world_points_single(const s32 *weapon_kind, V4 *out, const BoneMtx *m);
void WeaponVolume_world_points(const s32 *weapon_kind, s32 kind, V4 *out, const BoneMtx *m);

}

/* the 3-float constructor: w is left unset */
static inline void V4_Init(V4 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void V4_Copy(V4 *d, const V4 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline int IsDead(const Character *c)
{
    return c->dead;
}

static inline BoneMtx *BoneMatrix(Character *c, int bone)
{
    s8 id;
    u8 idx;

    if (c->skeleton == NULL)
        return &D_803d67d8;
    id = bone; /* signed byte bone id, narrowed after the null test (extsb at 0x8020264c / 0x802026b8) */
    idx = id;
    if (id < 0x23)
        idx = c->skeleton->bone_map[id];
    if (idx >= c->skeleton->bone_count)
        idx = c->skeleton->bone_map[0];
    return &c->bone_matrices[idx];
}

static inline void WeaponPoints(Character *c, V4 *out)
{
    AnimData *a = c->skeleton->anim_data[c->anim_id];
    s32 kind;

    if (a->format == 1)
        kind = a->weapon_bone;
    else
        kind = 0x3c;
    if (kind == 0x3c)
        WeaponVolume_world_points_single(&c->weapon_kind, out, BoneMatrix(c, D_80351b98[c->weapon_kind]));
    else
        WeaponVolume_world_points(&c->weapon_kind, kind, out, BoneMatrix(c, D_80351b98[kind]));
}

extern "C" void fn_802025b8(O_802025b8 *o, f32 *out, Ent_802025b8 *arr, u8 n)
{
    V4 pts[4];
    int i;

    *out = 0.25f;
    WeaponPoints(o->x4, pts);
    for (i = 0; i < n; i++) {
        if (arr[i].x4c >= 0) {
            V4_Copy(&arr[i].x28, &pts[0]);
            if (o->x8[i] != NULL && !o->x8[i]->x233_80 && !IsDead(o->x8[i])) {
                BoneMtx *m = BoneMatrix(o->x8[i], 6);
                V4 t; /* t.w stays unset: see the header */
                V4_Init(&t, m->m[0][3], m->m[1][3], m->m[2][3]);
                V4_Copy(&arr[i].x38, &t);
            }
        }
    }
}
