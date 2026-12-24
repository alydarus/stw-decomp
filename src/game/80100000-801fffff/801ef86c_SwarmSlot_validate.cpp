/* SwarmSlot_validate @ 801ef86c  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* ORIGINAL READS UNSET VALUE: f3 at 801ef920: nothing in the function sets it before the read (a fourth component left out). */
/* GC 801ef694 stores the target and its Character.uid (+6) at +0x10/+0x14. GC 801ee68c supplies the resource index at +0x18. */
/* GC 801ef920 stores unset f3 in pos.w; Xbox 1ad6f4..714 assigns 16 bytes and returns a copy by value. */
/* Target update: while the target is attached (flag bit 0), validate the entity handle (+0x10 pointer, +0x14 id
 * against the entity's u16 id at +6); a dead handle clears flag bit 1 and the pointer. Unless the entity is in
 * state 0x47, the target becomes a fixed point: the translation of the entity's current bone matrix (bone index
 * +0x62a of the skeleton, falling back to +0x624 when out of range; the static matrix D_803cc888 without a
 * skeleton), then the handle and flag bit 0 are cleared. Xbox pair 0x101e60 (first call of 0x102650, pair of
 * Swarm_update): same tests (Xbox bits 0/1 of +0x19 = GC MSB-first bitfields), row +0x30 copied through the V4
 * assignment 0x1ad6f0. On GC the translation is a column built with the 3-argument V4 constructor, so w is the
 * never-written register f3 (the "f32 f3" of the published signature). Same bone lookup as FireballEffect_GetPosition. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct V4 {
    float x, y, z, w;
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4 operator=(const V4 &r) { x = r.x; y = r.y; z = r.z; w = r.w; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

struct Mtx {
    float m[4][4];
    V4 trans() const { return V4(m[0][3], m[1][3], m[2][3]); }
};

extern Mtx D_803cc888; /* used when the entity has no skeleton */

#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct Ent : Character {
    const Mtx &bone() const
    {
        if (!anim.skeleton)
            return D_803cc888;
        u8 i = anim.skeleton->bone_map[6];
        if (i >= anim.skeleton->bone_count)
            i = anim.skeleton->bone_map[0];
        return static_cast<Mtx *>(((void *const)anim.bone_matrices))[i];
    }
};

struct Tgt {
    V4 pos;
    Ent *target;
    u32 uid;
    u8 resource_index;
    u8 attached : 1;
    u8 b1 : 1;
    u8 b2 : 6;
};

extern "C" void SwarmSlot_validate(Tgt *t)
{
    if (!t->attached)
        return;
    if (t->target && t->uid != t->target->uid)
        t->target = 0;
    if (!t->target) {
        t->b1 = 0;
        t->target = 0;
        return;
    }
    if (t->target->activity.data.id == 0x47)
        return;
    t->pos = t->target->bone().trans();
    t->target = 0;
    t->attached = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent, sizeof(Ent) == sizeof(Shared_Character));
