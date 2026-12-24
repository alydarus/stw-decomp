/* 8017c0e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_test_bystander */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { float x, y, z; char pc[0x10 - 0xc]; float dx, dy, dz; char p1c[0x20 - 0x1c]; Character *shooter; Character *target; char p28[0x30 - 0x28]; u8 flags30; } O;
extern void NegPickupShot_hit_character(O *, Character *, Character *);
void NegPickupShot_test_bystander(O *o, Character *t) {
    float dx, dy, dz, r, dot;
    if (t != o->shooter || (o->flags30 >> 3 & 1)) {
        dz = t->pos.z - o->z;
        dy = t->pos.y - o->y;
        dx = t->pos.x - o->x;
        r = t->radius;
        dot = dx * o->dx + dy * o->dy + dz * o->dz;
        if (dx * dx + dz * dz < 4.0f * r * r) {
            if (dy <= 0.0f && dy > -2.0f && dot > 0.0f) NegPickupShot_hit_character(o, o->target, t);
        }
    }
}
