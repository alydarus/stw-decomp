/* Act1c_ReadyMove_Update @ 8000fe0c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra; starting draft: upstream context best clean draft, 84.8)
   Shape from the Xbox partner 0x75db0: two flags cleared at the start (the returned u8 r and has), then either
   the type-2 branch (Character_SetHeldMissile with 0x100 or 8, then Character_GetAimTarget and the virtual at +0x98, d = position - pos)
   or, when x5c0 is set, d = x5c0->pos - pos (operator- 0x1ad760 on the Xbox); the switch on xc4 (0, 0xe, 0xf, 0x37)
   with the two x198 thresholds and SoundSystem_PlayFootstep; fn_802d1ea0(d.x, d.z) into Act1c_ReadyMove_TurnTo when has; the closing type-2 block.
   The earlier drafts sat at 84.8 with only register colours wrong. Two things fixed them: r declared before has
   (the DOL clears r in r31 first), and the else branch reading x4 through the local A *a, declared at the top with
   the other locals (with o->x4 written twice, x4 and x5c0 swap r3/r4; a block-scope a moves the callee-saved
   colours instead). Fields are named by offset.
   Character_GetAimTarget returns an entity (tested with cmplwi and its vtable read at 8000fe80..8000fe88: a pointer, published as
   s32). The slot called is offset 0x98, VO::s36 from the shared include/match/N1/vt.h (generic char * slots, as the
   published 8002a10c uses VO::s42): the base body 80012ac0 returns 0 and the Character override 8003b11c returns
   this + 0x14, the position, read here as a V3. Character_SetHeldMissile receives the Character pointer (published as int, int).
   80049600 writes Character+0x5cc and 8005650c reads the entity at +0x5f0.
   80147f44/80147f48 write +0xa8/+0xac in the 0xb0-byte global defined by 80148350. */
/* Field names: character_generated.h; aim_target (801d9f38). */
#include "match/ctx.h"
#include "match/N1/vt.h"

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V3 operator-(const V3 &b) const { return V3(x - b.x, y - b.y, z - b.z); }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
struct PowerState { char p0[0x1d]; u8 guard; };
struct O {
    ActivityData base; char p10[0x14 - 0x10];
    int state;
    char p18[1];
    u8 first_step;
    u8 second_step;
};
struct G { char p0[0xa8]; u8 xa8, xa9; char paa[2]; f32 xac; };
extern "C" {
extern G D_803a871c;
int Character_SetHeldMissile(Character *, int);
VO *Character_GetAimTarget(Character *);
void SoundSystem_PlayFootstep(Character *, u8);
f64 atan2(f64, f64);
u8 Act1c_ReadyMove_TurnTo(O *, f32);
void CameraState_SetAimHeading(G *, f32);
void BowActivity_UpdateArrowEffect(O *);
}

extern "C" void Update__15Act1c_ReadyMoveFv(O *o) {
    Character *a;
    V3 d;
    u8 r = 0;
    u8 has = 0;
    if (o->state == 2 && o->base.owner->char_type == 0) {
        if (o->base.owner->power->guard) {
            Character_SetHeldMissile(o->base.owner, 0x100);
        } else {
            Character_SetHeldMissile(o->base.owner, 8);
        }
        VO *t = Character_GetAimTarget(o->base.owner);
        if (t) {
            d = *(V3 *)t->s36() - (*(V3 *)&o->base.owner->pos);
            has = 1;
        }
    } else {
        a = o->base.owner;
        if (a->aim_target) {
            d = (*(V3 *)&a->aim_target->pos) - (*(V3 *)&a->pos);
            has = 1;
        }
    }
    switch (o->base.owner->char_type) {
    case 0:
    case 0xe:
    case 0xf:
    case 0x37:
        {
            u8 hit = 0;
            if (!o->first_step && o->base.owner->anim.time > 0.05f) {
                hit = 1;
                o->first_step = 1;
            }
            if (!o->second_step && o->base.owner->anim.time > 0.3f) {
                hit = 1;
                o->second_step = 1;
            }
            if (hit) {
                SoundSystem_PlayFootstep(o->base.owner, 1);
            }
            break;
        }
    }
    if (has) {
        r = Act1c_ReadyMove_TurnTo(o, (f32)atan2(d.x, d.z));
    }
    if (o->state == 2 && o->base.owner->char_type == 0) {
        if (r) {
            CameraState_SetAimHeading(&D_803a871c, o->base.owner->yaw);
        }
        D_803a871c.xa9 = 1;
    }
    BowActivity_UpdateArrowEffect(o);
}
