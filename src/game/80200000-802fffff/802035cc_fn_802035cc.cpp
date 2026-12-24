/* fn_802035cc @ 802035cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   80203984 stores never-defined f27 in tip.w. The volume buffer starts at sp+0x08, the five points at sp+0x48; 8005ab6c processes three vectors. 8005ad2c supplies an unset fourth lane to the five-point path. The eight target slots at +8 precede the ring index at +0x28 (802029a8..b4, 80202d34..44).
   fn_802035cc: weapon trail points (owner weapon volume -> trail base, target bone -> tip), exact clean rewrite.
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

struct Mtx44 { f32 m[4][4]; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct AnimData { char p0[0x30]; u8 b80 : 1, format : 7; char p31[0x3c - 0x31]; s8 weapon_bone; s8 weapon_points; };
struct WeaponKinds { int primary; int secondary; };
struct Bits8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
struct Ch {
    char p0[0x188];
    struct Skeleton *skeleton;
    Mtx44 *bone_matrices;
    char p190[0x1ac - 0x190];
    int anim_id;
    char p1b0[0x233 - 0x1b0];
    Bits8 f233;
    char p234[0x5f4 - 0x234];
    WeaponKinds weapons;
};
struct Trail { char p0[0x28]; V4 base; V4 tip; char p48[4]; int id; char p50[4]; };
struct Weapon { char p0[4]; Ch *owner; Ch *targets[8]; };

extern "C" {
extern int D_80351b98[];
extern int D_80351c88[];
extern Mtx44 D_803d67d8;
void WeaponVolume_world_points_single(const int *kind, V4 *out, const Mtx44 *bone);
void WeaponVolume_world_points(const int *kind, int anim, V4 *out, const Mtx44 *bone);
void ShieldVolume_world_points_single(const WeaponKinds *kinds, V4 *out, const Mtx44 *bone);
void ShieldVolume_world_points(const WeaponKinds *kinds, int anim, V4 *out, const Mtx44 *bone);
}

static inline Mtx44 *bone_mtx(struct Skeleton *sk, Ch *c, int v)
{
    s8 id;
    u8 k;
    if (sk == NULL) return &D_803d67d8;
    id = v;
    k = id;
    if (id < 0x23) k = sk->bone_map[id];
    if (k >= sk->bone_count) k = sk->bone_map[0];
    return &c->bone_matrices[k];
}

static inline int weapon_kind(const Ch *c) { return c->weapons.primary; }
static inline u8 is_dead(const Ch *c) { return c->f233.b40; }

extern "C" void fn_802035cc(Weapon *o, f32 *radius, Trail *tr, u8 n)
{
    V4 v;
    V4 pts[5];
    V4 volume[4];
    Ch *p;
    int mode;
    int i;
    u8 fixed_base;
    u8 point_index = 0;
    fixed_base = 0;
    *radius = 0.2f;
    p = o->owner;
    mode = p->weapons.primary;
    if (mode == 3) {
        struct Skeleton *sk = p->skeleton;
        AnimData *ad = (AnimData *)sk->anim_data[p->anim_id];
        int id = ad->format == 1 ? ad->weapon_bone : 0x3c;
        if (id == 0x3c) WeaponVolume_world_points_single(&p->weapons.primary, volume, bone_mtx(sk, p, D_80351b98[weapon_kind(p)]));
        else WeaponVolume_world_points(&p->weapons.primary, id, volume, bone_mtx(sk, p, D_80351b98[id]));
        fixed_base = 1;
        v = volume[0];
    } else {
        struct Skeleton *sk = p->skeleton;
        AnimData *ad = (AnimData *)sk->anim_data[p->anim_id];
        int id = ad->format == 1 ? ad->weapon_points : 8;
        if (id == 8) ShieldVolume_world_points_single(&p->weapons, pts, bone_mtx(sk, p, D_80351c88[p->weapons.secondary]));
        else ShieldVolume_world_points(&p->weapons, id, pts, bone_mtx(sk, p, D_80351c88[id]));
        if (mode == 0) {
            fixed_base = 1;
            v = pts[0];
        }
    }
    for (i = 0; i < n; i++) {
        Trail *e = &tr[i];
        if (e->id >= 0) {
            Ch *q;
            if (fixed_base) {
                e->base = v;
            } else {
                e->base = pts[point_index];
                point_index++;
                if (point_index > 4) point_index = 0;
            }
            q = o->targets[i];
            if (q && !q->f233.b80 && !is_dead(q)) {
                struct Skeleton *sk = q->skeleton;
                Mtx44 *mm = bone_mtx(sk, q, 6);
                e->tip = V4(mm->m[0][3], mm->m[1][3], mm->m[2][3]);
            }
        }
    }
}
