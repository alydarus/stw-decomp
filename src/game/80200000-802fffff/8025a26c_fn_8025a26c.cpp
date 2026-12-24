/* fn_8025a26c @ 8025a26c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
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
struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct M { f32 m[4][4]; };
struct V { f32 x, y, z; V(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct Hdr { char p0[4]; f32 at004; };
struct Anim { char p0[4]; Hdr *at004; char p8[0x30 - 8]; u8 b7 : 1, fmt : 7; u8 at031; };
struct Chr { char p0[0x188]; Skeleton *skeleton; M *bone_matrices; char p190[0x198 - 0x190]; f32 at198;
    char p19c[0x1ac - 0x19c]; int state; char p1b0[0x224 - 0x1b0]; f32 at224; char p228[0x234 - 0x228]; B8 f234; char p235[0xea0 - 0x235]; };
struct O { char p0[4]; Chr *owner; char p8[0x14 - 8]; u8 at014; u8 at015; };
extern "C" M D_804494e8;
static inline M *bone_mtx(Chr *c, int n) {
    u8 k;
    if (c->skeleton == NULL) return &D_804494e8;
    k = c->skeleton->bone_map[n];
    if (k >= c->skeleton->bone_count) k = c->skeleton->bone_map[0];
    return &c->bone_matrices[k];
}
static inline int b1_of(const Chr *c) { return c->f234.b1; }
static inline V col2(const M *m) { return V(m->m[0][2], m->m[1][2], m->m[2][2]); }
static inline bool y_dominant(const V &v) { return v.y * v.y > v.x * v.x + v.z * v.z; }
extern "C" void fn_8025a26c(O *o) {
    if (!o->at014 && !o->at015) {
        if (b1_of(o->owner)) {
            Skeleton *sk = o->owner->skeleton;
            void *const *ad = sk->anim_data;
            if (static_cast<const Anim *>(ad[o->owner->state])->fmt == 2) {
                if (o->owner->at198 > 0.05f * static_cast<const Anim *>(ad[o->owner->state])->at031) o->owner->f234.b1 = 0;
            } else {
                f32 len = static_cast<const Anim *>(ad[0])->at004->at004;
                if (bone_mtx(o->owner, 0)->m[1][3] - o->owner->at224 > len / 2.0f) {
                    const V &up = col2(o->owner->bone_matrices);
                    bool u = y_dominant(up);
                    if (!u) o->owner->f234.b1 = 0;
                }
            }
        }
    }
}
