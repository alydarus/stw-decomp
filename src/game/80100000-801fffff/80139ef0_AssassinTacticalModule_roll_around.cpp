/* AssassinTacticalModule_roll_around @ 80139ef0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0xbd2c0); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   AI-generated. Sweeps the offset from the target to the owner around y in pi/8 steps (sign from the flag) up to lim,
   testing each arc segment for a hit; if none blocks it, starts the move and rolls a random delay.
   Xbox partner 0xbd2c0: d = owner pos - target pos (0x1ad760), cur = owner pos (4 dwords), loop while t <= lim:
   prev = cur (0x1ad6f0), d.rot_y(ang) (0x1ada20, the same body as in 8024cb14), cur = target pos + d (0x1ad720 then
   0x1ad6f0: the sum's w is never written, so GC 8013a030 stores f27 unset), hit test 0xff6b0 (GC 8008a36c) returns 0;
   then 0x8b860 (GC 8001ef08) and delay = maxDelay * Rng_float(seed) (0x107b50, GC 80206100), returns 1. GC 8008a414 sign-extends the fourth argument of the hit test. */
/* GC 80139788 subtracts CombatManager.frame_time from the random delay at +0x8c,
 * using the limit at +0x90 set by 801395f0. GC 80139e10 passes the target at
 * +0x3c to Activities_StartDodge (8001f000). See 80136abc for the radius and
 * target position, 80136414 for the mover, 80135ffc for dist_sq and w6_types.h
 * for Character.activity. GC 80139e74 passes a full comparison result,
 * 80139f6c tests its low byte and 8013a08c forwards the register. */
typedef float f32;
typedef unsigned char u8;
extern "C" double cos(double x);
extern "C" double sin(double x);
struct V4 {
    f32 x, y, z, w;
    V4(f32 px, f32 py, f32 pz) : x(px), y(py), z(pz) {}
    V4() {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
    V4 operator+(const V4 &v) const { return V4(x + v.x, y + v.y, z + v.z); }
    void rot_y(f32 a) {
        f32 co, x0, si;
        x0 = x;
        co = cos(a);
        si = sin(a);
        x = x * co + z * si;
        z = x0 * -si + z * co;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Navigator { char p0[0x54]; V4 targetPos; };
struct AssassinTacticalModule {
    char p0[0x2c];
    Character *owner;
    Navigator *navigator;
    char p34[8];
    Character *target;
    char p40[0x8c - 0x40];
    f32 delay, maxDelay;
};

extern "C" int sda_m6630;
extern "C" u8 Path_IsWalkBlocked(void *, V4 *, V4 *, short, int, f32);
extern "C" void Activities_StartRollAround(void *, void *, u8, f32);
extern "C" f32 Rng_float(int *);
extern "C" u8 AssassinTacticalModule_roll_around(AssassinTacticalModule *a, u8 flag, f32 lim);
u8 AssassinTacticalModule_roll_around(AssassinTacticalModule *a, u8 flag, f32 lim)
{
    V4 d = a->owner->pos - a->navigator->targetPos;
    f32 ang = 0.3926991f;
    if (!flag) ang = -ang;
    V4 cur;
    cur = a->owner->pos;
    for (f32 t = 0.0f; t <= lim; t += 0.3926991f) {
        V4 prev;
        prev = cur;
        d.rot_y(ang);
        cur = a->navigator->targetPos + d;
        if (Path_IsWalkBlocked(&a->owner->path, &prev, &cur, -2, 1, a->owner->radius)) return 0;
    }
    Activities_StartRollAround(&a->owner->activity, a->target, flag, lim);
    a->delay = a->maxDelay * Rng_float(&sda_m6630);
    return 1;
}
