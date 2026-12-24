/* 8014a9ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_RequestNextHead */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x58]; int state; } E;
typedef struct { char p[0x38]; int state; char q[0x20e - 0x3c]; u8 head_count; char r[2]; u8 destroyed_heads; char s[0x2dc - 0x212]; u8 raised[0x30]; E *head_entity[0x20]; } O;
extern void HydraHeads_RaiseNextHead(O *);
static inline void mark(O *o, unsigned z) {
    unsigned i = z;
    for (; i < o->head_count; i++) {
        if (o->raised[i]) o->head_entity[i]->state = 8;
    }
}
void HydraHeads_RequestNextHead(O *o, u8 flag) {
    if (o->state == 0) {
        o->state = 2;
    } else if (flag && o->destroyed_heads < 2) {
        mark(o, 0);
        o->state = 5;
        return;
    }
    HydraHeads_RaiseNextHead(o);
}
