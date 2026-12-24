/* Acta3_HydraHeadHitReact_dtor @ 801556c0  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
extern char *sda13_m69c0;
extern char D_80323998[];
/* destructor of the Hydra head hit-react activity: frees its handle (+0x18), tells the boss object (80155e18,
 * 8014abe8) and clears the owner's battle mode */
typedef struct HitReactAct {
    ActivityData activity;
    u8 x10[8];
    s32 x18;
} HitReactAct;
void *__dt__8ActivityFv(HitReactAct *, int);
void fn_8014abe8(void *);
void *fn_80155e18(void);
void fn_80279bf4(void *, s32 *);

HitReactAct *fn_801556c0(HitReactAct *a) {
    Character *o;
    Character *o2;

    if (a != NULL) {
        a->activity.vtbl = D_80323998;
        o = a->activity.owner;
        o->flags233.b6 = 1;
        o->flags233.b7 = 0;
        a->activity.flags.byte.hi.b2 = 1;
        a->activity.flags.byte.hi.b1 = 1;
        if (a->x18 != -1) {
            fn_80279bf4(sda13_m69c0 + 0x158, &a->x18);
        }
        fn_8014abe8(fn_80155e18());
        o2 = a->activity.owner;
        o2->health.mode = 0;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
