/* Actc6_ReviveBody_Update @ 8025a26c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
 * While neither +0x14 nor +0x15 is set and the owner's +0x234 b1 is set, clears that bit when:
 * - the current animation (skeleton anim_data[state], format +0x30 & 0x7f == 2) has played past 0.05 * its +0x31
 *   frame count (+0x198);
 * - otherwise, the root bone's height above +0x224 exceeds half of anim_data[0]'s length, unless bone column 2 is
 *   y-dominant (y*y > x*x + z*z).
 * Evidence:
 * - The bone-matrix pick (skeleton null -> global matrix; bone_map[0] with the dead bound compare) is the same inline
 *   as Character_IsPointInSphere. Its Chr parameter is not const, so the skeleton pointer is shared with the anim_data read.
 * - The +0x234 test goes through a const reader, so both clears re-read the byte as in the DOL.
 * - The column is bound to a const reference (stores to the stack, no fmadds), and the predicate result is a named
 *   bool (mfcr).
 * - len / 2.0f gives the DOL's operand order for the multiply by 0.5f (0.5f and 0.05f were checked in the DOL).
 * - Reading the owner through o at each use gives the DOL's owner/skeleton registers.
 * The fallback matrix symbol D_804494e8 is in .bss.
 * 8025a288 loads the owner. Its flag is read at 8025a28c/2ec/390; 8025a36c..37c materialises xyz before mfcr at 8025a384.
 * Character stride 0xea0 comes from the array construction at 8005ddd0/8005de00.
 * Skeleton+0xc is an array of pointers. Convert each pointer value after loading it from the shared Skeleton declaration.
 */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
struct V3 { f32 x, y, z; V3(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
#define SHARED_OWN_V3
#include "include/shared/character.h"
#define SHARED_OWN_V3
struct Hdr { char p0[4]; f32 at004; };
struct Anim { char p0[4]; Hdr *at004; char p8[0x30 - 8]; u8 b7 : 1, fmt : 7; u8 at031; };
struct O { ActivityData activity; char p10[0x14 - 0x10]; u8 at014; u8 at015; };
extern "C" M44 D_804494e8;
static inline M44 *bone_mtx(Character *c, int n) {
    u8 k;
    if (c->anim.skeleton == NULL) return &D_804494e8;
    k = c->anim.skeleton->bone_map[n];
    if (k >= c->anim.skeleton->bone_count) k = c->anim.skeleton->bone_map[0];
    return &c->anim.bone_matrices[k];
}
static inline int b1_of(const Character *c) { return c->flags234.b1; }
static inline V3 col2(const M44 *m) { return V3(m->m[0][2], m->m[1][2], m->m[2][2]); }
static inline bool y_dominant(const V3 &v) { return v.y * v.y > v.x * v.x + v.z * v.z; }
extern "C" void Actc6_ReviveBody_Update(O *o) {
    if (!o->at014 && !o->at015) {
        if (b1_of(o->activity.owner)) {
            Skeleton *sk = o->activity.owner->anim.skeleton;
            void *const *ad = sk->anim_data;
            if (static_cast<const Anim *>(ad[o->activity.owner->anim.clip_id])->fmt == 2) {
                if (o->activity.owner->anim.time > 0.05f * static_cast<const Anim *>(ad[o->activity.owner->anim.clip_id])->at031) o->activity.owner->flags234.b1 = 0;
            } else {
                f32 len = static_cast<const Anim *>(ad[0])->at004->at004;
                if (bone_mtx(o->activity.owner, 0)->m[1][3] - o->activity.owner->ground_y > len / 2.0f) {
                    const V3 &up = col2(o->activity.owner->anim.bone_matrices);
                    bool u = y_dominant(up);
                    if (!u) o->activity.owner->flags234.b1 = 0;
                }
            }
        }
    }
}
