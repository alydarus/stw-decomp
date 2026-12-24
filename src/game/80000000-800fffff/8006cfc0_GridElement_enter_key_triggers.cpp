/* GridElement_enter_key_triggers @ 8006cfc0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"

struct Ent { char pad[0x30]; int type; };
extern Character *g;
extern "C" void check_crossing__15Entity_803301E8FP9CharacterUc(Ent *, Character *, int);
struct Box3 { Ent *o; float x0, y0, z0, x1, y1, z1; };
struct Box1 { Ent *o; float a, b; };
struct M { char pad[0x68]; Box3 *b3; unsigned n3; Box1 *b1; unsigned n1; };
static inline bool in3(const Box3 *b, float x, float y, float z) { return b->x0 <= x && x <= b->x1 && b->z0 <= z && z <= b->z1 && b->y0 <= y && y <= b->y1; }
static inline bool in1(const Box1 *b, float y) { return b->a <= y && y <= b->b; }
extern "C" void GridElement_enter_key_triggers(M *m) {
    float x = g->pos.x, y = g->pos.y, z = g->pos.z;
    unsigned i;
    for (i = 0; i < m->n3; i++) {
        Box3 *b = &m->b3[i];
        if (b->o->type == 10 && in3(b, x, y, z)) check_crossing__15Entity_803301E8FP9CharacterUc(b->o, g, 1);
    }
    for (i = 0; i < m->n1; i++) {
        Box1 *b = &m->b1[i];
        if (b->o->type == 10 && in1(b, y)) check_crossing__15Entity_803301E8FP9CharacterUc(b->o, g, 1);
    }
}
