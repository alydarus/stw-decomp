/* fn @ 80051ea0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Structural twin: 800251a0 of the earlier public revision (clean there): the same weapon-volume step on a character,
 * run through a static inline that takes the character (as the twin's body(o, o->x4)). The animation entry
 * skeleton->anim_data[anim id] (+0xc of the skeleton at +0x188) gives the weapon bone id at +0x3c when its format
 * (+0x30 & 0x7f) is 1, else 0x3c; the bone matrix comes from the table at 0x80351b98 through the bone map (+0x624, 35
 * entries, s8 index checked against 0x23, then against the bone count at +4; default matrix 0x80350938 without a
 * skeleton). Then WeaponVolume_world_points_single / WeaponVolume_world_points fill four
 * points and fn_800e0268 takes the second one. Runs when either character's +0xc4 is 0.
 * data/functions.csv names this function plain "fn" (as 800585ec), so the definition carries its address.
 * GC 80051f28..80051f44 and 80051f94..80051fb0 sign-extend the bone for the comparison, then zero-extend it for the fallback index.
 * GC 80051f64/80051f68 pass stack output and matrix pointers; 8005ab14..8005ab28 forward them to the multi-point routine.
 * GC 8005ab74 reads matrix floats through r6; 80051fd4 passes output in r5 and 80051fe0 passes its second point to fn_800e0268.
 * GC 80051f04 lis r5, -0x7fcb references D_80351b98; the lookup translates bone indices.
 * GC 80051f1c lis r3, -0x7fcb references D_80350938; the address selects the fallback matrix.
 * GC 80051fdc lis r3, -0x7fc7 references D_8038d9e0; the address supplies the manager object.
 * GC 80051f68 calls WeaponVolume_world_points_single at 8005ab0c.
 * GC 80051fd8 calls WeaponVolume_world_points at 8005ab3c.
 * GC 80051fe8 calls fn_800e0268 at 800e0268; the second point is passed in r4.
   skeleton, bone_matrices, anim_id, char_type, weapon_kind: character_generated.h. bone_count, anims and bone_map (35 entries): skeleton_generated.h.
   second_volume_index: 8005ac38 takes the address of weapon_kind as a record of two words and passes the second one as the index into the five-point table D_80351918 in 8005ac68.
   volume: two ids in the animation entry that replace weapon_kind and second_volume_index when the low bits of +0x30 are 1; 0x3c and 8 are none. */
#include "match/ctx.h"

extern "C" {

typedef struct { f32 m[4][4]; } M_40;
typedef struct { f32 x, y, z, w; } P4;
typedef struct { char p0[0x30]; u8 hi : 1; u8 lo : 7; char p31[0xb]; s8 volume[2]; } A_40;
typedef struct {
    char p0[4];
    int bone_count;
    char p8[4];
    A_40 *anims[0x184];
    char p61c[8];
    u8 bone_map[0x23];
} Sk;
typedef struct {
    char p0[0xc4];
    int char_type;
    char pc8[0x188 - 0xc8];
    Sk *skeleton;
    M_40 *bone_matrices;
    char p190[0x1ac - 0x190];
    int anim_id;
    char p1b0[0x5f4 - 0x1b0];
    int weapon_kind;
} E;
struct T_8038d9e0;

extern M_40 D_80350938;
extern int D_80351b98[];
extern T_8038d9e0 D_8038d9e0;
extern void WeaponVolume_world_points_single(const int *, P4 *, const M_40 *);
extern void WeaponVolume_world_points(const int *, int, P4 *, const M_40 *);
extern void fn_800e0268(T_8038d9e0 *, P4 *);

static inline M_40 *mtx_80051ea0(E *q, int n)
{
    s8 c;
    u8 k;
    if (q->skeleton == 0) return &D_80350938;
    c = n;
    k = c;
    if (c < 0x23) k = q->skeleton->bone_map[c];
    if (k >= q->skeleton->bone_count) k = q->skeleton->bone_map[0];
    return &q->bone_matrices[k];
}

static inline void w_80051ea0(E *e)
{
    P4 pts[4];
    A_40 *t;
    int v;

    t = e->skeleton->anims[e->anim_id];
    if (t->lo == 1) v = t->volume[0];
    else v = 0x3c;
    if (v == 0x3c) WeaponVolume_world_points_single(&e->weapon_kind, pts, mtx_80051ea0(e, D_80351b98[e->weapon_kind]));
    else WeaponVolume_world_points(&e->weapon_kind, v, pts, mtx_80051ea0(e, D_80351b98[v]));
    fn_800e0268(&D_8038d9e0, &pts[1]);
}

void fn_80051ea0(E *a, E *e)
{
    if (a->char_type == 0 || e->char_type == 0) w_80051ea0(e);
}
}
