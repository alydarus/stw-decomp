/* Act67_NpcAttack_Update @ 800a88e0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Turn-to-target activity step:
 * - drops the target (+0x14) when its uid (+6) no longer matches +0x18, and does nothing in phase 4 (+0x1c);
 * - aims at the mover (+0x10, position from its virtual at +0x98) or else at the target, turning the owner's angle
 *   (+0x50) towards it by at most cfg(+0x310)->x10 * D_80360434.x4 per call; both angles are wrapped as in
 *   Act46_WallImpact_Update, and +0x1c4 is set on change;
 * - phase 0: once the clip has run 0.05 * its +0x31 frames, calls Character_SetHeldMissile(owner, 0x40) and goes to phase 1;
 * - phase 2: the same check calls Act67_NpcAttack_ThrowKnife.
 * Evidence:
 * - The delta inline taking (from, to) gives target r4 / owner r3 as in Activity_8032FEB0_Update.
 * - The DOL reloads the owner from +4 after the calls and stack stores, so it is read at each use, not kept in a
 *   local. The only local owner is the mover branch's (kept in r30 across the virtual call).
 * - The angle store goes through a setter inline (no reload between flag and store).
 * - fn_80012ad0 takes the address of d (stored to the stack).
 * - Constants 2*pi, 0.5, 0.0, 0.05 and both int->float magics were checked in the DOL. */
/* GC 800a894c..60 consumes slot +0x98 as a position; 800a8578 writes owner+0x5cc and 800a8620 reads cfg+0x67. Skeleton has 0x184 clip pointers; GC 8005de00 gives the Character stride. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
struct V3 { f32 x, y, z; };
#include "match/N1/vt.h"
typedef unsigned char uchar;
#include "include/skeleton_generated.h"
struct Cfg { char p0[0x10]; f32 at010; char p14[0x68-0x14]; };
struct Anim { char p0[0x31]; u8 at031; };

struct Chr { char p0[6]; u16 at006; char p8[0x14 - 8]; f32 at014; char p18[0x1c - 0x18]; f32 at01c;
    char p20[0x50 - 0x20]; f32 at050; char p54[0x188 - 0x54]; Skeleton *at188; char p18c[0x198 - 0x18c];
    f32 t1; char p19c[0x1ac - 0x19c]; int state; char p1b0[0x1c4 - 0x1b0]; u8 at1c4; char p1c5[0x310 - 0x1c5]; Cfg *at310; char p314[0xea0-0x314]; };
struct Ac { char p0[4]; Chr *owner; char p8[0x10 - 8]; VO *at010; Chr *at014; u32 at018; int at01c; };
struct T0 { f32 x0; f32 x4; u8 x8; f32 xc, dt; };
extern T0 D_80360434;
extern "C" {
double atan2(double y, double x);
f32 fabsf_ptr(f32 *p);
int Character_SetHeldMissile(Chr *o, int f);
void Act67_NpcAttack_ThrowKnife(Ac *a);
}
static inline int round_i(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)round_i(a / 6.2831855f); }
static inline bool clip_done(const Chr *o) {
    Anim *an = (Anim *)o->at188->anim_data[o->state];
    return o->t1 >= 0.05f * an->at031;
}
static inline void set_angle(Chr *o, f32 v) {
    if (o->at050 != v) o->at1c4 = 1;
    o->at050 = v;
}
static inline void delta(const Chr *from, const Chr *to, f32 *dx, f32 *dz) {
    *dx = to->at014 - from->at014; *dz = to->at01c - from->at01c;
}
extern "C" void Act67_NpcAttack_Update(Ac *a) {
    Chr *o;
    bool ok;
    f32 dx, dz;
    if (a->at014 != 0 && a->at018 != a->at014->at006) a->at014 = 0;
    if (a->at01c == 4) return;
    ok = true;
    if (a->at010 != 0) {
        const V3 *p;
        o = a->owner;
        p = (const V3 *)a->at010->s36();
        dx = p->x - o->at014; dz = p->z - o->at01c;
    } else if (a->at014 != 0) {
        delta(a->owner, a->at014, &dx, &dz);
    } else {
        ok = false;
    }
    if (ok) {
        f32 want = (f32)atan2(dx, dz);
        f32 cur = a->owner->at050;
        f32 d = wrap(want - cur);
        f32 step = a->owner->at310->at010 * D_80360434.x4;
        f32 n;
        if (fabsf_ptr(&d) > step) {
            if (d > step) n = cur + step;
            else n = cur - step;
        } else {
            n = cur + d;
        }
        set_angle(a->owner, wrap(n));
    }
    if (a->at01c == 0) {
        if (clip_done(a->owner)) { Character_SetHeldMissile(a->owner, 0x40); a->at01c = 1; }
    } else if (a->at01c == 2) {
        if (clip_done(a->owner)) Act67_NpcAttack_ThrowKnife(a);
    }
}
