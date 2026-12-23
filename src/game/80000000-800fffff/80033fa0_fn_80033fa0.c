/* fn_80033fa0 @ 80033fa0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031336c. Restart: the same three bits as in 80033ff4. */
#include "match/ctx.h"

typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct { Bits x0, x1; } Activity;
typedef struct { char p0[0x234]; Bits flags234; char p235[0x24c - 0x235]; Activity activity; } Character;
typedef struct { char p0[0x20]; Character *owner; char p24[0x6c - 0x24]; int x6c; f32 x70; } Order;

void fn_80033fa0(Order *o) {
    Character *c;
    o->x6c = 0;
    o->x70 = 0.0f;
    c = o->owner;
    if (!c->flags234.b7 && !c->flags234.b6) {
        c->activity.x0.b6 = 1;
        c->activity.x0.b3 = 1;
        c->activity.x1.b4 = 1;
    }
}
