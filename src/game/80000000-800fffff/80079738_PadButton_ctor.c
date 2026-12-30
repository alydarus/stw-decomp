/* PadButton_ctor @ 80079738  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* +0xb4 of the system object 80365d8c (8007d270); 800db568 sets the last member to 1; nothing reads any of them */
typedef struct PadButton { s8 unread_0; char p1[7]; f32 unread_8, unread_c, unread_10; s32 unread_14; } PadButton;
void PadButton_ctor(PadButton *o) {
    f32 zero = 0.0f;
    o->unread_0 = 0;
    o->unread_8 = zero;
    o->unread_c = zero;
    o->unread_10 = zero;
    o->unread_14 = 0;
}
