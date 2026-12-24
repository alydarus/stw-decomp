/* Act1c_ReadyMove_Update @ 8000fe0c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra; starting draft: upstream context best clean draft, 84.8)
   Shape from the Xbox partner 0x75db0: two flags cleared at the start (the returned u8 r and has), then either
   the type-2 branch (Character_SetHeldMissile with 0x100 or 8, then Character_GetAimTarget and the virtual at +0x98, d = position - pos)
   or, when x5c0 is set, d = x5c0->pos - pos (operator- 0x1ad760 on the Xbox); the switch on xc4 (0, 0xe, 0xf, 0x37)
   with the two x198 thresholds and fn_8015a31c; fn_802d1ea0(d.x, d.z) into Act1c_ReadyMove_TurnTo when has; the closing type-2 block.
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
struct C0 { char p0[0x1d]; u8 guard; };
struct B { char p0[0x14]; V3 x14; };
struct A {
    char p0[0x14]; V3 pos;
    char p20[0x50 - 0x20]; f32 yaw;
    char p54[0xc0 - 0x54]; C0 *power; int char_type;
    char pc8[0x198 - 0xc8]; f32 anim_time;
    char p19c[0x5c0 - 0x19c]; B *aim_target;
    char p5c4[0x5cc - 0x5c4]; int x5cc;
    char p5d0[0x5f0 - 0x5d0]; VO *x5f0;
};
struct O {
    char p0[4];
    A *x4;
    char p8[0x14 - 8];
    int x14;
    char p18[1];
    u8 x19;
    u8 x1a;
};
struct G { char p0[0xa8]; u8 xa8, xa9; char paa[2]; f32 xac; };
extern "C" {
extern G D_803a871c;
int Character_SetHeldMissile(A *, int);
VO *Character_GetAimTarget(A *);
void fn_8015a31c(A *, u8);
f64 atan2(f64, f64);
u8 Act1c_ReadyMove_TurnTo(O *, f32);
void fn_80147f40(G *, f32);
void fn_800a3464(O *);
}

extern "C" void Act1c_ReadyMove_Update(O *o) {
    A *a;
    V3 d;
    u8 r = 0;
    u8 has = 0;
    if (o->x14 == 2 && o->x4->char_type == 0) {
        if (o->x4->power->guard) {
            Character_SetHeldMissile(o->x4, 0x100);
        } else {
            Character_SetHeldMissile(o->x4, 8);
        }
        VO *t = Character_GetAimTarget(o->x4);
        if (t) {
            d = *(V3 *)t->s36() - o->x4->pos;
            has = 1;
        }
    } else {
        a = o->x4;
        if (a->aim_target) {
            d = a->aim_target->x14 - a->pos;
            has = 1;
        }
    }
    switch (o->x4->char_type) {
    case 0:
    case 0xe:
    case 0xf:
    case 0x37:
        {
            u8 hit = 0;
            if (!o->x19 && o->x4->anim_time > 0.05f) {
                hit = 1;
                o->x19 = 1;
            }
            if (!o->x1a && o->x4->anim_time > 0.3f) {
                hit = 1;
                o->x1a = 1;
            }
            if (hit) {
                fn_8015a31c(o->x4, 1);
            }
            break;
        }
    }
    if (has) {
        r = Act1c_ReadyMove_TurnTo(o, (f32)atan2(d.x, d.z));
    }
    if (o->x14 == 2 && o->x4->char_type == 0) {
        if (r) {
            fn_80147f40(&D_803a871c, o->x4->yaw);
        }
        D_803a871c.xa9 = 1;
    }
    fn_800a3464(o);
}
