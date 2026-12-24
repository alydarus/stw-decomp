/* 8017c050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017c050 */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { float x, y, z; char pc[0x20 - 0xc]; Character *x20; char p24[0x30 - 0x24]; u8 b30; } O;
extern void fn_8017c9c4(O *, Character *, Character *);
void fn_8017c050(O *o, Character *t) {
    if (t != o->x20 || (o->b30 >> 3 & 1)) {
        float dz = t->pos.z - o->z;
        float dx = t->pos.x - o->x;
        float r = t->radius;
        float dy = t->pos.y - o->y;
        if (dx * dx + dz * dz < 4.0f * r * r) {
            if (dy < 0.0f && dy > -2.0f) fn_8017c9c4(o, o->x20, t);
        }
    }
}
