/* PlasmaPattern7_PlaceBolts @ 802035cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   80203984 stores never-defined f27 in tip.w. The volume buffer starts at sp+0x08, the five points at sp+0x48; 8005ab6c processes three vectors. 8005ad2c supplies an unset fourth lane to the five-point path. The eight target slots at +8 precede the ring index at +0x28 (802029a8..b4, 80202d34..44).
   PlasmaPattern7_PlaceBolts: weapon trail points (owner weapon volume -> trail base, target bone -> tip), exact clean rewrite.
   Evidence: the trail copies are lfs/stfs per field = C++ memberwise assignment; the temporary tip.w is left unset = V4(x, y, z) 3-arg ctor.
   Evidence: the DOL re-reads weapons.primary (+0x5f4) for the table index after the mode test = const getter weapon_kind(const Ch *); the direct read fuses (256 words).
   Evidence: x233 is read twice with lbz (bit 0x80, then 0x40) = second bit through const predicate is_dead(const Ch *); the direct bitfield fuses (256 words). Replaces the catalogue's volatile cast.
   Evidence: bone lookup same shape as exact 800b2c10 (skeleton local, s8 id after the null test); constant id 6 folds to bone_map[6] at +0x62a.
   Evidence: target skeleton loaded into a named local before the lookup gives the DOL colours (q r5, skeleton r8).
   Evidence: 0.2f at r2-0x4340 checked with fconst. */
/* ORIGINAL READS UNSET VALUE: f27 at 80203984: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct AnimData { char p0[0x30]; u8 b80 : 1, format : 7; char p31[0x3c - 0x31]; s8 weapon_bone; s8 weapon_points; };
struct WeaponKinds { int primary; int secondary; };
struct Trail { char p0[0x28]; V4 base; V4 tip; char p48[4]; int id; char p50[4]; };
struct Weapon { char p0[4]; Character *owner; Character *targets[8]; };

extern "C" {
extern int D_80351b98[];
extern int D_80351c88[];
extern M44 D_803d67d8;
void WeaponVolume_world_points_single(const int *kind, V4 *out, const M44 *bone);
void WeaponVolume_world_points(const int *kind, int anim, V4 *out, const M44 *bone);
void ShieldVolume_world_points_single(const WeaponKinds *kinds, V4 *out, const M44 *bone);
void ShieldVolume_world_points(const WeaponKinds *kinds, int anim, V4 *out, const M44 *bone);
}

static inline M44 *bone_mtx(struct Skeleton *sk, Character *c, int v)
{
    s8 id;
    u8 k;
    if (sk == NULL) return &D_803d67d8;
    id = v;
    k = id;
    if (id < 0x23) k = sk->bone_map[id];
    if (k >= sk->bone_count) k = sk->bone_map[0];
    return &c->anim.bone_matrices[k];
}

static inline int weapon_kind(const Character *c) { return c->weapon_kind; }
static inline u8 is_dead(const Character *c) { return c->flags233.b1; }

extern "C" void PlasmaPattern7_PlaceBolts(Weapon *o, f32 *radius, Trail *tr, u8 n)
{
    V4 v;
    V4 pts[5];
    V4 volume[4];
    Character *p;
    int mode;
    int i;
    u8 fixed_base;
    u8 point_index = 0;
    fixed_base = 0;
    *radius = 0.2f;
    p = o->owner;
    mode = p->weapon_kind;
    if (mode == 3) {
        struct Skeleton *sk = p->anim.skeleton;
        AnimData *ad = (AnimData *)sk->anim_data[p->anim.clip_id];
        int id = ad->format == 1 ? ad->weapon_bone : 0x3c;
        if (id == 0x3c) WeaponVolume_world_points_single(&p->weapon_kind, volume, bone_mtx(sk, p, D_80351b98[weapon_kind(p)]));
        else WeaponVolume_world_points(&p->weapon_kind, id, volume, bone_mtx(sk, p, D_80351b98[id]));
        fixed_base = 1;
        v = volume[0];
    } else {
        struct Skeleton *sk = p->anim.skeleton;
        AnimData *ad = (AnimData *)sk->anim_data[p->anim.clip_id];
        int id = ad->format == 1 ? ad->weapon_points : 8;
        if (id == 8) ShieldVolume_world_points_single(&(*(WeaponKinds *)&p->weapon_kind), pts, bone_mtx(sk, p, D_80351c88[p->second_volume_index]));
        else ShieldVolume_world_points(&(*(WeaponKinds *)&p->weapon_kind), id, pts, bone_mtx(sk, p, D_80351c88[id]));
        if (mode == 0) {
            fixed_base = 1;
            v = pts[0];
        }
    }
    for (i = 0; i < n; i++) {
        Trail *e = &tr[i];
        if (e->id >= 0) {
            Character *q;
            if (fixed_base) {
                e->base = v;
            } else {
                e->base = pts[point_index];
                point_index++;
                if (point_index > 4) point_index = 0;
            }
            q = o->targets[i];
            if (q && !q->flags233.b0 && !is_dead(q)) {
                struct Skeleton *sk = q->anim.skeleton;
                M44 *mm = bone_mtx(sk, q, 6);
                e->tip = V4(mm->m[0][3], mm->m[1][3], mm->m[2][3]);
            }
        }
    }
}
