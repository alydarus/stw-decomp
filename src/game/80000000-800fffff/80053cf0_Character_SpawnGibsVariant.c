/* 80053cf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnGibsVariant */
/* Field names: order_cur, order_next (character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern int sda13_m69c0;
extern int fn_80222738(int, void *);
extern int fn_80222760(int, void *);
typedef struct Order { char p[0x54]; u8 b0 : 6, b1 : 1, b2 : 1; } Order;
int Character_SpawnGibsVariant(Character *o) {
    if (o->order_next) o->order_next->b1 = 1;
    if (o->flags233.b0 || !((void *)o->order_cur)) return -1;
    if (o->kind_flags & 0x10) return fn_80222760(sda13_m69c0, o);
    return fn_80222738(sda13_m69c0, o);
}
