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
    float xc4;
} O;
typedef struct { char p0[4]; float x4; char p8[8]; } DT;
extern DT D_80360434;
extern T D_80385940[];
extern T D_80385970[];
extern u8 fn_80040be4(Character *);
extern u8 Pad_ShieldTriggerHeld(int);
extern u8 PowerState_is_guard_active(void *);
extern void fn_8001ef88(ActivityData *, void *, float);
extern void Activities_StartDefenceMove(ActivityData *, int, float);
extern void Activities_StartDefenceReady(ActivityData *);
u8 PlayerInput_UpdateDefence(O *o) {
    Character *a;
    u8 f;
    if (fn_80040be4(o->owner)) return 0;
    a = o->owner;
    f = 0;
    if (*(int *)((char *)a + 0x254) == 0x20 || *(int *)((char *)a + 0x254) == 0x2b) f = 1;
    if (!a->activity.data.flags.half.f1 && (a->activity.data.id == 0x3d || a->activity.data.id == 0x3e)) {
        o->xc4 += D_80360434.x4;
        if (o->xc4 > 1.3f && o->owner->activity.data.id == 0x3d) f = 1;
    } else {
        o->xc4 = 0.0f;
    }
    if (o->owner->activity.data.flags.half.f1 || f) {
        if (Pad_ShieldTriggerHeld(*o->pad->x0->x0) || PowerState_is_guard_active(((void *)o->owner->power))) {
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
                fn_8001ef88(&o->owner->activity.data, ((void *)o->owner->aim_target), 0.0f);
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
