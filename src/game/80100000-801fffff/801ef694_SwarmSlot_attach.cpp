/* SwarmSlot_attach @ 801ef694  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the skeleton as in skeleton_generated.h; the character fields are named as in character_generated.h and
   health_generated.h; the swarm slot as in 801ee68c. */
/* GC 800214a8 reads this+0x80 and 800214b0 forwards the target to 800b4990, which reads target+6 at 800b4a44; Xbox 0x8ca90 and 0x8786d confirm the chain. */
/* GC 8007c198/8007c1b4 read and update the seed through r3, and 8007c1d0 returns f1; Xbox 0x101dd2 calls 0x11270. */
/* GC 801ef760..801ef770 reads z/y/x, then 801ef778..801ef780 writes x/y/z only; 800e0028 forwards r4 to 800e06e0 and 80065f54, with reads of the unset w at 800e0e20 and 80065fd8. Xbox 0x101e30..0x101e42 supplies four lanes. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"

struct Skeleton {
    int x0;
    int bone_count;
    char p8[0x624 - 0x8];
    u8 bone_map;
    char p625[0x62a - 0x625];
    u8 bone_map6;
};
/* functions of this file on the shared ActivitySlot */
struct S24c : ActivitySlot {
    void set_bits() { data.flags.half.f1 = 1; data.flags.half.f4 = 1; data.flags.half.f11 = 1; }
};
struct SlotBits { u8 b0 : 1, b1 : 1, : 6; };
struct O {
    char p0[0x10];
    Character *entity;
    u32 entity_uid;
    char p18;
    SlotBits flags;
};

extern "C" {
extern u32 sda_m662c;
extern char D_8038d9e0[];
extern M44 D_803cc888;
f32 Random_float(u32 *seed);
void LightList_StartPowerHitFlash(void *, Vec4 *, float);
void Activities_StartFrazzledByPower(ActivitySlot *, Character *, float);
}

inline static M44 *bone(Character *a)
{
    u8 k;
    if (!a->anim.skeleton)
        return &D_803cc888;
    k = a->anim.skeleton->bone_map6;
    if (k >= a->anim.skeleton->bone_count)
        k = a->anim.skeleton->bone_map;
    return a->anim.bone_matrices + k;
}

inline static void Pos(Vec4 *out, const M44 *mat)
{
    f32 tz = mat->m[2][3];
    f32 ty = mat->m[1][3];
    f32 tx = mat->m[0][3];
    out->x = tx;
    out->y = ty;
    out->z = tz;
}

extern "C" void SwarmSlot_attach(O *o, Character *a, Character *p)
{
    o->entity = a;
    if (a)
        o->entity_uid = a->uid;
    o->entity->flags23b.b4 = 1;
    ((S24c &)o->entity->activity).set_bits();
    Activities_StartFrazzledByPower(&o->entity->activity, p, 1.0f);
    if (o->entity->flags233.b5) {
        f32 t = Random_float(&sda_m662c);
        Vec4 v;
        Pos(&v, bone(o->entity));
        LightList_StartPowerHitFlash(D_8038d9e0, &v, t);
    }
    o->flags.b1 = 1;
    o->flags.b0 = 1;
}
