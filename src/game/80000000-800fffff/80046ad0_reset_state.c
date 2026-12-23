/* reset_state @ 80046ad0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Character {
    char p0[0x233];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
    char p234[4];
    u8 x238;
    char p239[0x5cc - 0x239];
    s32 x5cc;
} Character;
void Entity_trigger_self(Character *);
void fn_80046ad0(Character *c) {
    if (!c->a3) c->a3 = 1;
    if (c->x238 != 0) {
        c->x238 = 0;
        Entity_trigger_self(c);
    }
    c->x5cc = 0;
}
