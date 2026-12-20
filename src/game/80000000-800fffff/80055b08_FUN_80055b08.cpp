/* 80055b08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80055b08 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Order;
struct Character { char p0[0xc4]; int xc4; char pc8[0x16c]; Bits x234; char p235[0x1]; Bits x236; char p237[0x3]; Bits x23a; char p23b[0xdf]; s16 x31a; char p31c[0x220]; Order *x53c; char p540[0x48]; Character **x588; char p58c[0xc]; int x598; };
extern void *D_804575a0[];
extern "C" void fn_8004bd64(Character *, u16, Character *, int, u8);
/* for every character in the list: calls 8004bd64 with its own x31a (probably health, a guess) */
extern "C" void fn_80055b08(Character *c) {
    if (!D_804575a0[0]) {
        for (int i = 0; i < c->x598; i++) {
            Character *t = c->x588[i];
            if (t && t->x53c && !t->x23a.b6 && t->xc4 != 76 && t->xc4 != 57 && t->xc4 != 25 && t->xc4 != 26) {
                t->x236.b7 = 1;
                if (c->x588[i]->x234.b7) fn_8004bd64(c->x588[i], 4, c, c->x588[i]->x31a, 0);
                else if (c->x588[i]->x234.b6) fn_8004bd64(c->x588[i], 10, c, c->x588[i]->x31a, 0);
                else fn_8004bd64(c->x588[i], 2, c, c->x588[i]->x31a, 0);
            }
        }
    }
}
