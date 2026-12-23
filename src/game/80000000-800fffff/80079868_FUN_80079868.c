/* FUN_80079868 @ 80079868  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: sticks (8005686c). */
#include "match/ctx.h"
#include "match/input_device.h"
void fn_800798ac(void *);
void fn_800798b0(MoveStick *);
void fn_80079f68(Sticks *);
void Pad_poll_clamped();

void fn_80079868(InputDevice *d, int unused) {
    Pad_poll_clamped();
    fn_800798ac(d->x9c);
    fn_800798b0(&d->move);
    fn_80079f68(&d->sticks);
}
