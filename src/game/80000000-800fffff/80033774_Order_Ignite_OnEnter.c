/* Order_Ignite_OnEnter @ 80033774  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313604. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[4];
    u16 x4, x6;
    char p8[0x18 - 8];
    int type;
    char p1c[4];
    Character *owner;
    char p24[8];
    int x2c[6];
    u16 x44[6];
} Order;

void Order_Ignite_OnEnter(Order *o, Order *from) {
    int i;
    for (i = 0; i < 6; i++) {
        o->x2c[i] = from->x2c[i];
        o->x44[i] = from->x44[i];
    }
    if (from->type == 0xe) o->x4 = from->x4;
    else o->x4 = from->x6;
}
