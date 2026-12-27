/* 8002dcf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateDefence */
/* Field names: activity, power (character_generated.h); heading, pad (8002add4); aim_target (801d9f38). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { Bits8 f; char p1[0xb]; } T;
typedef struct { int *x0; int x4; } H;
typedef struct { H *x0; u8 x4; } HH;
typedef struct O {
    char p0[0x20];
    Character *owner;
    char p24[0x58 - 0x24];
    HH *pad;
    char p5c[4];
    float heading;
    char p64[0xc4 - 0x64];
    float pause_time;    /* how long 0x3d / 0x3e has been past its interruptible part */
} O;
typedef struct { char p0[4]; float frame_time; char p8[8]; } DT;
extern DT D_80360434;
extern T D_80385940[];
extern T D_80385970[];
extern u8 Character_IsSneaking_stub(Character *);
extern u8 Pad_ShieldTriggerHeld(int);
extern u8 PowerState_is_guard_active(void *);
extern void Activities_StartRoll(ActivityData *, void *, float);
extern void Activities_StartDefenceMove(ActivityData *, int, float);
extern void Activities_StartDefenceReady(ActivityData *);
/* a getter as in the exact 80036f3c: the DOL loads the id again for the later test */
static inline int ActivityId(const Character *c) { return c->activity.data.id; }
u8 PlayerInput_UpdateDefence(O *o) {
    Character *a;
    u8 f;
    if (Character_IsSneaking_stub(o->owner)) return 0;
    a = o->owner;
    f = 0;
    if (ActivityId(a) == 0x20 || ActivityId(a) == 0x2b) f = 1;
    if (!a->activity.data.flags.half.f1 && (a->activity.data.id == 0x3d || a->activity.data.id == 0x3e)) {
        o->pause_time += D_80360434.frame_time;
        if (o->pause_time > 1.3f && o->owner->activity.data.id == 0x3d) f = 1;
    } else {
        o->pause_time = 0.0f;
    }
    if (o->owner->activity.data.flags.half.f1 || f) {
        if (Pad_ShieldTriggerHeld(*o->pad->x0->x0) || PowerState_is_guard_active(o->owner->power)) {
            u8 g;
            HH *hh;
            H *h;
            if (f) {
                Character *b = o->owner;
                b->activity.data.flags.half.f1 = 1;
                b->activity.data.flags.half.f4 = 1;
                b->activity.data.flags.half.f11 = 1;
            }
            hh = o->pad;
            h = hh->x0;
            if (h->x4 >= 0) {
                int k = *h->x0;
                g = 0;
                if (!D_80385940[k].f.b4 && D_80385970[k].f.b4) g = 1;
            } else {
                g = 0;
            }
            if (g) {
                Activities_StartRoll(&o->owner->activity.data, o->owner->aim_target, 0.0f);
                return 1;
            }
            if (hh->x4) {
                Activities_StartDefenceMove(&o->owner->activity.data, 0, o->heading);
                return 1;
            }
            { ActivityData *s = &o->owner->activity.data; if (s->id != 0x1b) Activities_StartDefenceReady(s); }
            return 1;
        }
    }
    return 0;
}
