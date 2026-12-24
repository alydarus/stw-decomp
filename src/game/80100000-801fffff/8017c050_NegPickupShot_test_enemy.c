/* 8017c050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_test_enemy */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { float x, y, z; char pc[0x20 - 0xc]; Character *shooter; char p24[0x30 - 0x24]; u8 flags30; } O;
extern void NegPickupShot_hit_character(O *, Character *, Character *);
void NegPickupShot_test_enemy(O *o, Character *t) {
    if (t != o->shooter || (o->flags30 >> 3 & 1)) {
        float dz = t->pos.z - o->z;
        float dx = t->pos.x - o->x;
        float r = t->radius;
        float dy = t->pos.y - o->y;
        if (dx * dx + dz * dz < 4.0f * r * r) {
            if (dy < 0.0f && dy > -2.0f) NegPickupShot_hit_character(o, o->shooter, t);
        }
    }
}
