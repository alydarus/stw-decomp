/* fn_80135e3c @ 80135e3c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012a564 passes Navigator +0x64 as a point (four components read
 * at 80022ee4..80022f04). GC 80135b74..80135b80 stores dx*dx + dz*dz at +0x7c
 * and compares it with the squared radius. This step clears it after 80136654. */
/* The heading difference is a V4 subtraction returned by value, as the Xbox calls V4::operator- (0x1ad760) on
   +0x2c's vector and the owner's position before fpatan. The target pointer is formed before the random call on both
   builds (GC 80135f40..80135f48, kept in r30; Xbox 0xbc35c..0xbc364, kept in edi), hence the local pos.
   Views: the character is the full 0xea0-byte object and its activity slot is 0x84 bytes. */
/* Xbox pair 0xbc2c0 (thiscall, one argument): state +0xb0 (Xbox +0xb4) 1 = while the given character is
   in impact (state30c 0x20, Xbox +0x390 bit 2) and the owner's activity flag 0x40 is set (Xbox +0x234 bit 1),
   turn towards +0x2c's position: angle = wrap(atan2(dx, dz) - yaw, 2pi) (Xbox fpatan, then 0x24f40), and when
   its size passes 1.04615 call 8001fdd8 on the owner's activity with that position, 0x1a and 0.1 * random
   (Xbox 0x8bf40); otherwise reset the state to 0 and fall into state 0 = remember the character in the owner's
   (+0x5c0, uid +0x5c4) handle with flag 0x80 of +0x5d0 (Xbox +0x68c/+0x690, +0x69c bit 0), call 8001edc4 on the
   activity unless it is type 0x1b without state30c 0x10 (Xbox 0x8b7c0), and set flag 0x10 of +0x65 (Xbox bit 3).
   Always 80136654 and +0x7c = 0 at the end. Bit fields are rlwimi stores / rlwinm. tests, named by GC mask.
   Character names (pos, yaw, activity, state30c) from include/include/character_generated.h; prototypes of
   8001fdd8, 8001edc4 and 80136654 by their call sites (issue #14: the catalogue lines use int parameters). */
/* Xbox 0xbc31e passes the left vector in ecx. GC 8001fe28..30 forwards the vector and 800171ec..80017210 reads all four components. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct Bits8 {
    u8 m80 : 1;
    u8 m40 : 1;
    u8 m20 : 1;
    u8 m10 : 1;
    u8 m08 : 1;
    u8 m04 : 1;
    u8 m02 : 1;
    u8 m01 : 1;
};

struct Rnd {
    u32 seed;
};

/* position vector; the three-value constructor leaves w unset */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &from) const;
};

/* Xbox 0x1ad760: xyz difference returned by value */
inline V4 V4::operator-(const V4 &from) const {
    return V4(x - from.x, y - from.y, z - from.z);
}

struct Activity_80135e3c {
    Bits8 f0;
    char pad1[7];
    s32 type;
    char padc[0x84 - 0xc];
};

struct Chr_80135e3c {
    char pad0[6];
    u16 uid;
    char pad8[0x14 - 0x8];
    V4 pos;
    char pad24[0x50 - 0x24];
    f32 yaw;
    char pad54[0x24c - 0x54];
    Activity_80135e3c activity;
    char pad2d0[0x30c - 0x2d0];
    Bits8 state30c;
    char pad30d[0x5c0 - 0x30d];
    Chr_80135e3c *handle_ptr;
    u32 handle_uid;
    char pad5c8[0x5d0 - 0x5c8];
    Bits8 f5d0;
    char pad5d1[0xea0 - 0x5d1];
    void set_5c0(Chr_80135e3c *c) {
        f5d0.m80 = 1;
        handle_ptr = c;
        if (c) {
            handle_uid = c->uid;
        }
    }
};

struct Navigator_80135e3c {
    char pad0[0x64];
    V4 point;
};

struct O_80135e3c {
    char pad0[0x24];
    Chr_80135e3c *owner;
    char pad28[4];
    Navigator_80135e3c *navigator;
    char pad30[0x65 - 0x30];
    Bits8 f65;
    char pad66[0x7c - 0x66];
    f32 distanceSq;
    char pad80[0xb0 - 0x80];
    s32 state;
};

extern Rnd sda_m6630;

extern "C" {
double atan2(double y, double x);
f32 fabsf_ptr(f32 *v);
f32 Rng_float(Rnd *r);
void Activities_StartSteerBase_v1(Activity_80135e3c *a, const V4 *pos, s32 n, f32 f);
void Activities_StartCombatReady(Activity_80135e3c *a);
void Stop__10MoveModuleFv(O_80135e3c *o);
void fn_80135e3c(O_80135e3c *o, Chr_80135e3c *other);
}

void fn_80135e3c(O_80135e3c *o, Chr_80135e3c *other) {
    switch (o->state) {
    case 1:
        if (other && other->state30c.m20) {
            if (o->owner->activity.f0.m40) {
                V4 to = o->navigator->point - o->owner->pos;
                f32 a = (f32)atan2(to.x, to.z);
                f32 d = wrap(a - o->owner->yaw, 6.2831855f);
                if (fabsf_ptr(&d) > 1.0461504f) {
                    const V4 *pos = &o->navigator->point;
                    Activities_StartSteerBase_v1(&o->owner->activity, pos, 0x1a, 0.1f * Rng_float(&sda_m6630));
                }
            }
            break;
        }
        o->state = 0;
    case 0:
        if (other) {
            o->owner->set_5c0(other);
        }
        {
            Activity_80135e3c *act = &o->owner->activity;
            if (act->type != 0x1b || o->owner->state30c.m10) {
                Activities_StartCombatReady(act);
            }
        }
        o->f65.m10 = 1;
        break;
    }
    Stop__10MoveModuleFv(o);
    o->distanceSq = 0.0f;
}
