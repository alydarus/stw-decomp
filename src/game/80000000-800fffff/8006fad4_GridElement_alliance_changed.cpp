/* GridElement_alliance_changed @ 8006fad4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"

struct Character;
struct Ent { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void act(Character *, int, int); };
struct Box3 { Ent *o; float x0, y0, z0, x1, y1, z1; };
struct Box1 { Ent *o; float a, b; };
struct M { char pad[0x78]; Box3 *b3; unsigned n3; Box1 *b1; unsigned n1; };
struct Q { virtual void v0(); };
struct Tgt { virtual void v0(); };
static inline bool in3(const Box3 *b, float x, float y, float z) { return b->x0 <= x && x <= b->x1 && b->z0 <= z && z <= b->z1 && b->y0 <= y && y <= b->y1; }
static inline bool in1(const Box1 *b, float y) { return b->a <= y && y <= b->b; }
extern "C" void GridElement_alliance_changed(M *m, Character *p, int a, int b2) {
    float x = p->pos.x, y = p->pos.y, z = p->pos.z;
    unsigned i;
    for (i = 0; i < m->n3; i++) {
        Box3 *b = &m->b3[i];
        if (in3(b, x, y, z)) b->o->act(p, a, b2);
    }
    for (i = 0; i < m->n1; i++) {
        Box1 *b = &m->b1[i];
        if (in1(b, y)) b->o->act(p, a, b2);
    }
}
