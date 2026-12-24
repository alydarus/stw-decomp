/* 8022d948 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8022d948 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xc4]; int xc4; char q[0x233 - 0xc8]; u8 b0 : 1, b1 : 1, b2 : 1, b3 : 5; } T;
typedef struct { char p[0x5c]; void *x5c; } O;
extern u8 Entity_is_enabled(void *);
extern void fn_80066840(O *);
extern void Entity_remove_from_update_list(O *);
extern void fn_8022dbd8(O *, T *);
void fn_8022d948(O *o, T *t) {
    if (!Entity_is_enabled(o) || !t || t->b1 || t->xc4 == 72 || t->xc4 == 63) return;
    if (t->xc4 == 72 || t->xc4 == 63) return;
    fn_8022dbd8(o, t);
    if (o->x5c) fn_80066840(o); else Entity_remove_from_update_list(o);
}
