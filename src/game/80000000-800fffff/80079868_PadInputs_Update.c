/* PadInputs_Update @ 80079868  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Field names: sticks (8005686c). */
#include "match/ctx.h"
#include "match/input_device.h"
void DebugReader_Update_stub(void *);
void PadInputs_UpdateMoveStick(MoveStick *);
void PadInputs_UpdateAnalog(Sticks *);
void Pad_poll_clamped();

void PadInputs_Update(InputDevice *d, int unused) {
    Pad_poll_clamped();
    DebugReader_Update_stub(&d->debug_reader);
    PadInputs_UpdateMoveStick(&d->move);
    PadInputs_UpdateAnalog(&d->sticks);
}
