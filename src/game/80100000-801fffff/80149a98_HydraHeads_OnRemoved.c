/* HydraHeads_OnRemoved @ 80149a98  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80324218. */
#include "match/ctx.h"

typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct { char p0[0x753]; Bits x753; } Settings;
extern Settings D_80448bc0;

void OnRemoved__10HydraHeadsFv(void) {
    D_80448bc0.x753.b6 = 0;
}
