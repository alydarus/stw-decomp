/* 8002dcf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateDefence */
/* Field names: activity, power (character_generated.h); heading, pad (8002add4); aim_target (801d9f38). */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct { F8 b; F8 c; char p2[6]; int x8; } S;
typedef struct { char p0[0xc0]; void *power; char pc4[0x24c - 0xc4]; S activity; char p258[0x5c0 - 0x258]; void *aim_target; } A;
typedef struct { F8 f; char p1[0xb]; } T;
typedef struct { int *x0; int x4; } H;
typedef struct { H *x0; u8 x4; } HH;
typedef struct O {
    char p0[0x20];
    A *owner;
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
extern u8 fn_80040be4(A *);
extern u8 Pad_ShieldTriggerHeld(int);
extern u8 PowerState_is_guard_active(void *);
extern void fn_8001ef88(S *, void *, float);
extern void Activities_StartDefenceMove(S *, int, float);
extern void Activities_StartDefenceReady(S *);
u8 PlayerInput_UpdateDefence(O *o) {
    A *a;
    u8 f;
    if (fn_80040be4(o->owner)) return 0;
    a = o->owner;
    f = 0;
    if (*(int *)((char *)a + 0x254) == 0x20 || *(int *)((char *)a + 0x254) == 0x2b) f = 1;
    if (!a->activity.b.b1 && (a->activity.x8 == 0x3d || a->activity.x8 == 0x3e)) {
        o->xc4 += D_80360434.x4;
        if (o->xc4 > 1.3f && o->owner->activity.x8 == 0x3d) f = 1;
    } else {
        o->xc4 = 0.0f;
    }
    if (o->owner->activity.b.b1 || f) {
        if (Pad_ShieldTriggerHeld(*o->pad->x0->x0) || PowerState_is_guard_active(o->owner->power)) {
            u8 g;
            HH *hh;
            H *h;
            if (f) {
                A *b = o->owner;
                b->activity.b.b1 = 1;
                b->activity.b.b4 = 1;
                b->activity.c.b3 = 1;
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
                fn_8001ef88(&o->owner->activity, o->owner->aim_target, 0.0f);
                return 1;
            }
            if (hh->x4) {
                Activities_StartDefenceMove(&o->owner->activity, 0, o->heading);
                return 1;
            }
            { S *s = &o->owner->activity; if (s->x8 != 0x1b) Activities_StartDefenceReady(s); }
            return 1;
        }
    }
    return 0;
}
