/* Acta3_HydraBreath_dtor @ 801556c0  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
#include "match/ai_character.h"
extern char *sda13_m69c0;
extern char __vt__17Acta3_HydraBreath[];
/* destructor of the Hydra head hit-react activity: frees its handle (+0x18), tells the boss object (80155e18,
 * 8014abe8) and clears the owner's battle mode */
typedef struct HitReactAct {
    ActivityData activity;
    u8 x10[8];
    s32 fire;
} HitReactAct;
void *__dt__8ActivityFv(HitReactAct *, int);
void HydraHeads_RaiseAllHeads(void *);
void *HydraHeads_Get(void);
void Hydrafires_Stop(void *, s32 *);

HitReactAct *Acta3_HydraBreath_dtor(HitReactAct *a) {
    Character *o;
    Character *o2;

    if (a != NULL) {
        a->activity.vtbl = __vt__17Acta3_HydraBreath;
        o = a->activity.owner;
        o->flags233.b6 = 1;
        o->flags233.b7 = 0;
        a->activity.flags.byte.hi.b2 = 1;
        a->activity.flags.byte.hi.b1 = 1;
        if (a->fire != -1) {
            Hydrafires_Stop(sda13_m69c0 + 0x158, &a->fire);
        }
        HydraHeads_RaiseAllHeads(HydraHeads_Get());
        o2 = a->activity.owner;
        o2->health.mode = 0;
        __dt__8ActivityFv(a, 0);
    }
    return a;
}
