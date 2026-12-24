/* Actbf_ExplosiveDeath_find_target @ 801c8300  EXACT GC/2.7 - gama20000 (AI-generated (reviewed by GPT-6.2 Astra): GPT-6 Astra (draft); by-value V operator-, Xbox-shaped vector methods and class interfaces: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
   Xbox partner 0x67bd0 (found through the caller pair 801c7ef0 = Xbox 0x69ea0, which calls it first). Its vtable offsets are
   the GC ones minus 8 (0x90/0xd0/0xe0 and 0x144/0x148/0x14c here); same control flow.
   Vector code there: 0x1ad760 = operator- returning a new vector (this - arg into the return buffer), 0x1ad8b0 = in-place
   normalize (x*x+y*y+z*z, sqrt, 1/len times each), 0x1ad530 = x*x+y*y+z*z, 0x1ad4d0 = dot; one vector is reused in the loop
   (assigned through 0x1ad6f0).
   Classes from the DOL vtables, each slot named by its offset and commented with the body the DOL installs there; argument
   counts from the Xbox bodies (__thiscall, ret N), return kinds from both builds, pointer arguments from how the GC bodies,
   overrides and callers use them (override address at each slot); a word no GC body reads is int, the shape of the
   published handlers +0x2c..+0x78 (data/signatures_800.csv: (int a0, int a1)) that share the Xbox default body 0x144b70:
   - EntityInterface: the entity base (DOL vtable 0x80316cf0, 70 slots; Xbox 0x281d80). The nodes walked here use its slots
     +0x98 (position; the Character override 8003b11c returns this + 0x14), +0xd8 (byte) and +0xe8 (next entity: the base
     body returns EntityManager_get_entity_mapped(&D_8035b330, 0)).
   - CharacterOrder: the entity subclass of DOL vtable 0x803145bc (slots 70..80; Xbox 0x293d00), through 0x80311d24, which
     adds no slot.
   - Order: the class at Character+0x544 (name from include/include/character_generated.h). Its slots 81..85 are the bodies
     801ce93c.. shared by the five 86-slot DOL vtables 0x80338204..0x803388e4 (Xbox: six 86-slot children of 0x293d00).
   Grey-area call (CONTRIBUTING "Rulings"): the slots between those used are declared from the DOL vtables with the
   body each one installs (same practice as V800bc6f4 in the published 80193f64); +0x98 returns a pointer to the
   xyz prefix of the position (Character override 8003b11c: this + 0x14). Fields are named by offset. */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef float f32;
typedef short s16;

struct V {
    float x, y, z;
    V() {}
    V(float vx, float vy, float vz) : x(vx), y(vy), z(vz) {}
    float mag2() const { return x * x + y * y + z * z; }
    float dot(const V &v) const { return x * v.x + y * v.y + z * v.z; }
    void normalize() {
        float l = mag2();
        l = sqrtf(l);
        float inv = 1.0f / l;
        x *= inv;
        y *= inv;
        z *= inv;
    }
};
#include "include/entity_iface_803145bc.h"

struct Order : CharacterOrder {
    virtual void vf14c(EntityInterface *);          /* +14c 801ce93c: Xbox ret 4; Actbf_ExplosiveDeath_find_target passes an entity */
    virtual EntityInterface *vf150();               /* +150 801ce948: returns 0; Actbf_ExplosiveDeath_find_target uses the result as an entity */
    virtual EntityInterface *vf154();               /* +154 801ce940: returns 0; Actbf_ExplosiveDeath_find_target uses the result as an entity */
    virtual u8 vf158();                             /* +158 801ce950: returns 1; Xbox mov al,1 */
    virtual f32 vf15c();                            /* +15c 802083cc: returns a float constant (lfs f1 / Xbox fld) */
};
struct O {ActivityData base; char p10[0x2c - 0x10];EntityInterface *target;};

static inline V operator-(const V &a, const V &b) { return V(a.x - b.x, a.y - b.y, a.z - b.z); }

extern "C" void Actbf_ExplosiveDeath_find_target(O *o) {
    if (o->base.owner->order_next->vf150()) {
        o->target = o->base.owner->order_next->vf150();
        return;
    }
    EntityInterface *s = o->base.owner->order_next->vf154();
    if (!s) {
        o->target = 0;
        return;
    }
    EntityInterface *it = s->vm58();
    if (!it || it->IsNull()) {
        o->target = s;
        o->base.owner->order_next->vf14c(s);
        return;
    }
    EntityInterface *p;
    do {
        p = it;
        it = it->vm58();
    } while (it && !it->IsNull());
    V u = *p->GetPosition() - (*(V *)&o->base.owner->pos);
    u.normalize();
    V t = *p->GetPosition() - (*(V *)&o->base.owner->pos);
    float best = t.mag2();
    EntityInterface *pick = p;
    for (EntityInterface *n = s; n != p && n; n = n->vm58()) {
        t = *n->GetPosition() - (*(V *)&o->base.owner->pos);
        float k = t.mag2();
        if (k <= best && t.dot(u) >= 0.0f) {
            best = k;
            pick = n;
        }
    }
    o->base.owner->order_next->vf14c(pick);
    o->target = pick;
}
