/* Act1a_Charge_dtor @ 801cd2fc  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/ai_character.h"
/* sound handle at +0x28: id, playing range, as in 801c91f0 */
#include "include/sound.h"
typedef struct Act { Bits8 x0; u8 x1[3]; Character *owner; s32 id; const void *vtbl; u8 x10[0x28 - 0x10]; FxHandle sound; } Act;
extern char __vt__12Act1a_Charge[];
void FxHandle_stop(FxHandle *);
void __dt__8ActivityFv(Act *, int);
Act *Act1a_Charge_dtor(Act *p) {
    if (p != 0) {
        p->vtbl = __vt__12Act1a_Charge;
        if (p->sound.def != 0) FxHandle_stop(&p->sound);
        p->owner->flags236.b2 = 1;
        p->owner->flags236.b5 = 1;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
