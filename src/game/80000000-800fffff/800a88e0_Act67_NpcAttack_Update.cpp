/* Act67_NpcAttack_Update @ 800a88e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Turn-to-target activity step:
 * - drops the target (+0x14) when its uid (+6) no longer matches +0x18, and does nothing in phase 4 (+0x1c);
 * - aims at the mover (+0x10, position from its virtual at +0x98) or else at the target, turning the owner's angle
 *   (+0x50) towards it by at most cfg(+0x310)->x10 * D_80360434.x4 per call; both angles are wrapped as in
 *   Act46_WallImpact_Update, and +0x1c4 is set on change;
 * - phase 0: once the clip has run 0.05 * its +0x31 frames, calls Character_SetHeldMissile(owner, 0x40) and goes to phase 1;
 * - phase 2: the same check calls Act67_NpcAttack_ThrowKnife.
 * Evidence:
 * - The delta inline taking (from, to) gives target r4 / owner r3 as in Actc3_PowerRecharge_Update.
 * - The DOL reloads the owner from +4 after the calls and stack stores, so it is read at each use, not kept in a
 *   local. The only local owner is the mover branch's (kept in r30 across the virtual call).
 * - The angle store goes through a setter inline (no reload between flag and store).
 * - fn_80012ad0 takes the address of d (stored to the stack).
 * - Constants 2*pi, 0.5, 0.0, 0.05 and both int->float magics were checked in the DOL. */
/* GC 800a894c..60 consumes slot +0x98 as a position; 800a8578 writes owner+0x5cc and 800a8620 reads cfg+0x67. Skeleton has 0x184 clip pointers; GC 8005de00 gives the Character stride. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "match/N1/vt.h"
typedef unsigned char uchar;
#include "include/skeleton_generated.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/anim_clip.h"

struct Ac { ActivityData base; VO *place; Character *enemy; u32 enemy_uid; int phase; };
struct T0 { f32 x0; f32 x4; u8 x8; f32 xc, dt; };
extern T0 D_80360434;
extern "C" {
double atan2(double y, double x);
f32 fabsf_ptr(f32 *p);
int Character_SetHeldMissile(Character *o, int f);
void Act67_NpcAttack_ThrowKnife(Ac *a);
}
static inline int round_i(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)round_i(a / 6.2831855f); }
static inline bool clip_done(const Character *o) {
    AnimClip *an = (AnimClip *)o->anim.skeleton->anim_data[o->anim.clip_id];
    return o->anim.time >= 0.05f * an->meta.impact.frames_to_impact;
}
static inline void set_angle(Character *o, f32 v) {
    if (o->yaw != v) o->yaw_changed = 1;
    o->yaw = v;
}
static inline void delta(const Character *from, const Character *to, f32 *dx, f32 *dz) {
    *dx = to->pos.x - from->pos.x; *dz = to->pos.z - from->pos.z;
}
extern "C" void Update__15Act67_NpcAttackFv(Ac *a) {
    Character *o;
    bool ok;
    f32 dx, dz;
    if (a->enemy != 0 && a->enemy_uid != a->enemy->uid) a->enemy = 0;
    if (a->phase == 4) return;
    ok = true;
    if (a->place != 0) {
        const V3 *p;
        o = a->base.owner;
        p = (const V3 *)a->place->s36();
        dx = p->x - o->pos.x; dz = p->z - o->pos.z;
    } else if (a->enemy != 0) {
        delta(a->base.owner, a->enemy, &dx, &dz);
    } else {
        ok = false;
    }
    if (ok) {
        f32 want = (f32)atan2(dx, dz);
        f32 cur = a->base.owner->yaw;
        f32 d = wrap(want - cur);
        f32 step = a->base.owner->health.stats->target_angular_velocity * D_80360434.x4;
        f32 n;
        if (fabsf_ptr(&d) > step) {
            if (d > step) n = cur + step;
            else n = cur - step;
        } else {
            n = cur + d;
        }
        set_angle(a->base.owner, wrap(n));
    }
    if (a->phase == 0) {
        if (clip_done(a->base.owner)) { Character_SetHeldMissile(a->base.owner, 0x40); a->phase = 1; }
    } else if (a->phase == 2) {
        if (clip_done(a->base.owner)) Act67_NpcAttack_ThrowKnife(a);
    }
}
