/* fn_8003057c @ 8003057c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313bf0. */
#include "match/ctx.h"

typedef struct { char p0[0x2d8]; int x2d8, x2dc; } Character;
typedef struct {
    char p0[0x20];
    Character *owner;
    char p24[0x58 - 0x24];
    f32 x58;
    int x5c;
    char p60[4];
    int x64;
} Order;

void fn_8003057c(Order *o) {
    Character *c;
    o->x64 = 0;
    o->x58 = 0.0f;
    o->x5c = 0;
    c = o->owner;
    if (c) {
        c->x2d8 = 0xd3;
        c->x2dc = 0;
    }
}
