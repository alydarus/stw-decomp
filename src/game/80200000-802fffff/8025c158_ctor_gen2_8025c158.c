/* ctor_gen2_8025c158 @ 8025c158  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025bf80 sets the owner bit and effect2.on. 80258354 and 8025c54c locate the trail.
   80066840 activates +0x1c and 8025c588 tests +0x3c before advancing it. */
#include "match/ctx.h"

typedef struct {
    char p0[0x1c];
    u8 active;
    char p1d[0x3c - 0x1d];
    u8 stopped;
} Trail;

typedef struct {
    char p0[0xd0];
    Trail *trail;
    char pd4[0xfc - 0xd4];
    u8 effect2On;
} Band;

typedef struct {
    char p0[0x5d0];
    struct { u8 : 4; u8 b4 : 1; } flags5d0;
} Owner;

typedef struct {
    int flags;
    Owner *owner;
    int id;
    void *vtbl;
} Activity;

extern char D_8033DF54[];
extern char D_80448BC0[];
extern Band *sda13_m62a8;
void fn_8025cf28(Trail *);
void fn_802556a0(char *, int);
void __dt__8ActivityFv(Activity *, int);

Activity *fn_8025c158(Activity *activity)
{
    if (activity != NULL) {
        activity->vtbl = D_8033DF54;
        if (!sda13_m62a8->trail->stopped && sda13_m62a8->trail->active)
            fn_8025cf28(sda13_m62a8->trail);
        activity->owner->flags5d0.b4 = 0;
        sda13_m62a8->effect2On = 0;
        fn_802556a0(D_80448BC0, 0);
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
