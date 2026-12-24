/* Actd2_PlantBomb_Update @ 801ce1e4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, from a Kimi k3.1-pro draft); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. yaw_changed is set with every new yaw (8001001c). */
/* Xbox pair 0x6bb70: case 0 is operator- 0x1ad760, y = 0, normalize 0x1ad8b0, operator*= 0x1ad2e0, operator+ 0x1ad720, operator- again, len 0x1ad980, then operator* / operator/ 0x1ad7a0/0x1ad7e0. */
/* sqrt is MSL <cmath> std::sqrt(float) -> ::sqrtf, one inline level more than ::sqrtf alone: Xbox normalize 0x1ad8b0 and len 0x1ad980 each take the root themselves, and in GC the fpclassify words of the two roots sit at 0xc then 8 (801ce320, 801ce458), which needs both roots at the same inline depth. */
/* ORIGINAL READS UNSET VALUE: V4(x, y, z) leaves w unset (Xbox 0x1ad190 writes three floats) and q / pos + e carry it to 8001e704, which copies four floats. */
/* x14 is the entity returned by 8006a218 in the constructor (801ce0a8); slot 0x98 is called on it (Xbox slot 0x90 at 0x6bbbf and 0x6bd66) and returns the address of a V4; the shared VO declaration supplies this virtual call. */
/* The NaN of ::sqrtf is MSL __float_nan, the word at 804782e0 (D_804782E0 in include/game/inl_shared.h). */
/* anim_data[anim_id] of the Skeleton at Character+0x188 (include/include/skeleton_generated.h; Xbox 0x6bcee reads +0xc of it). */
/* Independent review (GPT-6.2 Astra): The shared s36 result is a position (801ce288, 801ce63c; 8003b11c returns this+0x14). Health+0x42 is written at 800a0974. The call at 801ce5d8 passes 1; the five other callers pass 0, discarded at 800a0960. Character stride 0xea0 at 801e8f38. GC stores unset f27 at 801ce3ac; the other path passes stack+0x10 without writing its w before 801ce54c. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
#include "include/game/inl_shared.h"
#include "match/N1/vt.h"
#include "include/gc_types.h"
#include "include/battlestats_generated.h"
#include "include/health_generated.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator/(f32 k) const { f32 i = 1.0f / k; return V4(x * i, y * i, z * i); }
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    f32 len() const { return std::sqrt(x * x + y * y + z * z); }
    void normalize() { f32 i = 1.0f / std::sqrt(x * x + y * y + z * z); x *= i; y *= i; z *= i; }
};

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Anim { char p0[0x28]; f32 x28; char p2c[5]; u8 x31; };
struct Skeleton { char p0[0xc]; Anim *anim_data[0x184]; };
/* Character field names from include/include/character_generated.h */
struct Owner {
    char p0[0x14];
    V4 pos;
    char p24[0x50 - 0x24];
    f32 yaw;
    char p54[0x188 - 0x54];
    Skeleton *skeleton;
    char p18c[0x198 - 0x18c];
    f32 anim_time;
    char p19c[0x1ac - 0x19c];
    int anim_id;
    char p1b0[0x1c4 - 0x1b0];
    u8 yaw_changed;
    char p1c5[0x310 - 0x1c5];
    Health health;
    char p354[0x5d0 - 0x354];
    B8 flags5d0;
    char p5d1[0xea0 - 0x5d1];
    /* Xbox 0x6be4b..0x6be60: marks +0x194 only when the heading changes */
    void setYaw(f32 a) {
        if (yaw != a) {
            yaw_changed = 1;
        }
        yaw = a;
    }
    Anim *anim() { return skeleton->anim_data[anim_id]; }
};
struct D {
    B8 x0;
    Owner *owner;
    char p8[0x14 - 8];
    VO *x14;
    int x18;
    int x1c;
    int x20;
};

extern "C" {
extern char D_8035b330[];
extern f32 D_80360434[];
extern f32 sda_m7d40;
f32 fabsf_ptr(f32 *p);
/* 8001e704 reads the owner through r3 and four floats through r4; Xbox 0x8b070 takes one pointer (ret 4) and returns nothing */
void SetMoveGoal__8ActivityFRC4Vec4(D *a, const V4 &v);
/* Xbox 0x133e50 is called on the manager with the index and the owner entity (ret 8, 0x6bd12) */
void EntityManager_trigger(char *m, int idx, Owner *o);
void Character_ChangeType(Owner *o, int a, int b);
/* Xbox 0xa07e0 is a method of owner+0x3a0 with one argument (ret 4) and the caller passes 1 (0x6bd36); GC passes 1 in r4 */
void Health_break_shield(Health *h, int a);
/* Xbox 0xa0d80 is a method of the same owner+0x3a0 field */
void SetTypeFromOwner__7TacticsFv(Health *h);
}

extern "C" void Actd2_PlantBomb_Update(D *a) {
    Owner *o = a->owner;
    Anim *an = o->anim();
    u8 turn = 0;
    switch (a->x20) {
    case 0: {
        V4 p = *reinterpret_cast<V4 *>(a->x14->s36());
        V4 d = a->owner->pos - p;
        d.y = 0.0f;
        d.normalize();
        d *= fabsf_ptr(&an->x28);
        V4 q = p + d;
        V4 e = q - a->owner->pos;
        e.y = 0.0f;
        f32 l = e.len();
        if (l < 0.05f) {
            SetMoveGoal__8ActivityFRC4Vec4(a, q);
            a->x20 = 1;
        } else {
            e = e * sda_m7d40 / l;
            SetMoveGoal__8ActivityFRC4Vec4(a, a->owner->pos + e);
        }
    }
    case 1:
        o = a->owner;
        an = o->anim();
        if (o->anim_time >= 0.05f * (f32)an->x31) {
            a->x20 = 2;
            turn = 0;
            EntityManager_trigger(D_8035b330, a->x18, a->owner);
            Character_ChangeType(a->owner, a->x1c, 1);
            Health_break_shield(&a->owner->health, 1);
            SetTypeFromOwner__7TacticsFv(&a->owner->health);
            a->owner->flags5d0.b3 = 0;
        } else {
            turn = 1;
        }
        break;
    case 2:
        break;
    case 3:
        a->x0.b2 = 1;
        a->x0.b1 = 1;
        break;
    }
    if (turn) {
        V4 *p = reinterpret_cast<V4 *>(a->x14->s36());
        f32 ang = atan2(p->x - a->owner->pos.x, p->z - a->owner->pos.z);
        Owner *e = a->owner;
        f32 d = wrap(ang - e->yaw, 6.2831855f);
        f32 lim = e->health.stats->target_angular_velocity * D_80360434[1];
        if (d > lim) {
            d = lim;
        } else if (d < -lim) {
            d = -lim;
        }
        a->owner->setYaw(wrap(d + e->yaw, 6.2831855f));
    }
}
