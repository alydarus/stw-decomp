/* 80053cf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnGibsVariant */
/* Field names: order_cur, order_next (character_generated.h). */
#include "match/ctx.h"
typedef unsigned char u8;
extern int sda13_m69c0;
extern int fn_80222738(int, void *);
extern int fn_80222760(int, void *);
typedef struct { char p[0x54]; u8 b0 : 6, b1 : 1, b2 : 1; } X;
typedef struct { char p[0xb4]; unsigned xb4; char q[0x233 - 0xb8]; u8 b0 : 1, b1 : 1, b2 : 1, b3 : 5; char r[0x53c - 0x234]; void *order_cur; X *x540; X *order_next; } O;
int Character_SpawnGibsVariant(O *o) {
    if (o->order_next) o->order_next->b1 = 1;
    if (o->b0 || !o->order_cur) return -1;
    if (o->xb4 & 0x10) return fn_80222760(sda13_m69c0, o);
    return fn_80222738(sda13_m69c0, o);
}
