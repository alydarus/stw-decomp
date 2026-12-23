/* fn_80230c90 @ 80230c90  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x10 of the class table 8033bbdc (Ent_LEVER). */
#include "match/ctx.h"
struct Entity;
typedef struct { char p0[0x20]; struct Entity *owner; } Order;
typedef struct {
    char p0[0x28];
    Order *order;
    struct Entity *user;
    char p30[0x68 - 0x30];
    u8 x68;
    char p69[0x7d - 0x69];
    u8 busy;
    int uses;
    char p84[4];
    u8 on;
} Ent_LEVER;
void fn_80230c90(Ent_LEVER *self) {
    self->user = 0;
    self->order->owner = 0;
    self->uses = 0;
    self->busy = 0;
    self->on = self->x68;
}
