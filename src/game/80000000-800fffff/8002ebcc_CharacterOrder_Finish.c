/* CharacterOrder_Finish @ 8002ebcc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: clears the running mark, marks the character done for its squad, fires the trigger and puts the character back to its default
   order; callers: five orders when they are over. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { u8 pad[0x1c]; Bits8 b1c; u8 pad1[0x20 - 0x1d]; Character *p20; u8 pad2[0x50 - 0x24]; void *p50; } T;
void Entity_trigger_target_as_self(T *);
void Character_SetOrder(Character *, void *, int);
void CharacterOrder_Finish(T *t) {
    Character *o;
    t->b1c.b1 = 0;
    o = t->p20;
    if (t->p50) t->p20->flags239.b3 = 1;
    Entity_trigger_target_as_self(t);
    if (!t->b1c.b1) { if (((void *)o->order_cur) == t) Character_SetOrder(o, o->order_default, 1); }
}
