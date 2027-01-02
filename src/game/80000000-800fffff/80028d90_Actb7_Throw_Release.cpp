/* Actb7_Throw_Release @ 80028d90  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): Claude Opus 5.5; starting draft: upstream context clean draft); polished by alydarus (AI-generated: Claude Opus 5.6)
   Xbox partner 0x71a90: v built in place with the 3-float ctor (0x1ad190, w never set), d = t - pos (0x1ad760),
   dn = d, e = pos - v, e.normalize(); dn.normalize() (0x1ad8b0 x2), e.dot(dn) > 0.70711 (0x1ad4d0), v = pos - d,
   then dy = d.y; d.y = 0; d.len() (0x1ad980) / b->x8. v at its first use and t in the obj block give the DOL frame.
   Grey-area calls (CONTRIBUTING "Rulings"):
   - EntityInterface: the entity base read from its DOL vtable 0x80316cf0 (Xbox 0x281d80, GC offset = Xbox + 8).
     The shared header lists the body the DOL installs, argument counts from the Xbox bodies
     (thiscall ret N), return kinds from both builds. Called: +0xdc (Xbox [vt+0xd4], byte) and +0xb0 (Xbox [vt+0xa8],
     tested unsigned on GC). Word arguments are int: the published handlers +0x2c..+0x78 (data/signatures_800.csv:
     (int a0, int a1)) share the Xbox default body 0x144b70 with +0x24/+0x28, whose group overrides 801750e4/80175164
     (published (char *, int)) forward the word unchanged to the same slot of each member.
   - P+0x24c is the 0x80-byte Activity slot and P+0x2cc the owner pointer after it (include/include/character_generated.h);
     Activities_StartImpactInAirAtWithVelocity (80020ed4) reads +0x80 from its first argument, i.e. that owner word.
   - Callee shapes (#14): 80020ed4 receives two addresses (&v, b) where the catalogue lists ints; 80029318 matches. 
   Review evidence: ORIGINAL READS UNSET VALUE: 80029120 stores incoming f31 as v.w (sp+0x30); 80029238 passes &v to 80020ed4. The published caller 80027898 uses Actb7_Throw_Release. */
/* Field names: victim, victim_uid: the character that is held (checked in the destructor 80027898); throw_target: what it is thrown at (80029318);
   saved_health_mode: 80027f74 keeps the mode of the victim, 80028d90 puts it back; clip: the hold animation that plays;
   start_x, start_z: with the height of the victim, the place it leaves the hand */
/* Field names: activity, activity_owner, health_mode (character_generated.h). */
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    f32 len() const { return sqrtf(z * z + (x * x + y * y)); }
    void normalize() { f32 inv = 1.0f / sqrtf(z * z + (x * x + y * y)); x *= inv; y *= inv; z *= inv; }
    f32 dot(const V4 &b) const { return x * b.x + y * b.y + z * b.z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/activity_ids.h"
#define SHARED_OWN_V4
#include "include/entity_iface_803145bc.h"
struct A {
    ActivityData activity; char p10[0x18 - 0x10];
    Character *p;
    unsigned int victim_uid;
    char p20[0x4c - 0x20];
    EntityInterface *obj;
    f32 start_x, start_z;
    int x58;
    int saved_health_mode;
};
struct B { char p0[4]; f32 x4, x8; };    /* velocity: x4 upward, x8 forward */
extern "C" void Actb7_Throw_PredictTarget(A *a, V4 *t, B *b);
extern "C" void Activities_StartImpactInAirAtWithVelocity(ActivityData *s, V4 *v, B *b, int z);
static inline u8 valid(A *throwing) {
    if (throwing->p == 0) return 0;
    if (throwing->victim_uid != throwing->p->uid) {
        throwing->p = 0;
        return 0;
    }
    return 1;
}
/* Lets the victim go. The throw starts at the place kept in start_x, start_z. With a target that lies roughly in the direction of the throw (within
   45 degrees), the start is moved so that the way leads to the target, and the upward speed is worked out from the height to overcome and the time of
   flight: 15 is half of a gravity of 30. A speed of 3/4 of the forward speed or more is not taken; then launch keeps its own. */
extern "C" void Release__11Actb7_ThrowFP2V4(A *throwing, B *launch) {
    if (!valid(throwing)) return;
    throwing->p->health.mode = throwing->saved_health_mode;
    if (throwing->p->activity.data.id != ACTIVITY_THROWN) return;
    {
        Character *victim = throwing->p;
        victim->activity.data.flags.half.f1 = 1;
        victim->activity.data.flags.half.f4 = 1;
        victim->activity.data.flags.half.f11 = 1;
    }
    V4 start(throwing->start_x, throwing->p->prev_pos.y, throwing->start_z);
    if (throwing->obj != 0 && throwing->obj->IsCharacter()) {
        if (throwing->obj->GetCharacter() == 0) throwing->obj = 0;
    }
    if (throwing->obj != 0) {
        V4 target;
        Actb7_Throw_PredictTarget(throwing, &target, launch);
        V4 toTarget = target - throwing->p->pos;
        V4 directionToTarget = toTarget;
        V4 direction = throwing->p->pos - start;
        direction.normalize();
        directionToTarget.normalize();
        if (direction.dot(directionToTarget) > 0.70711f) {
            start = throwing->p->pos - toTarget;
            f32 rise = toTarget.y;
            toTarget.y = 0.0f;
            f32 time = toTarget.len() / launch->x8;
            f32 upSpeed = rise / time - time * -15.0f;
            if (upSpeed < 0.75f * launch->x8) launch->x4 = upSpeed;
        }
    }
    Activities_StartImpactInAirAtWithVelocity(&throwing->p->activity.data, &start, launch, 0);
}
