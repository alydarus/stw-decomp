/* GridElement_exit_triggers_player_at @ 8006d630  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Ent;
extern "C" void check_crossing__15Entity_803301E8FP9CharacterUc(Ent *, void *, int);
struct Box3 { Ent *o; float x0, y0, z0, x1, y1, z1; };
struct Box1 { Ent *o; float a, b; };
struct M { char pad[0x68]; Box3 *b3; unsigned n3; Box1 *b1; unsigned n1; };
static inline bool in3(const Box3 *b, float x, const float *v) { return b->x0 <= x && x <= b->x1 && b->z0 <= v[2] && v[2] <= b->z1 && b->y0 <= v[1] && v[1] <= b->y1; }
static inline bool in3v(const Box3 *b, const float *v) { return b->x0 <= v[0] && v[0] <= b->x1 && b->z0 <= v[2] && v[2] <= b->z1 && b->y0 <= v[1] && v[1] <= b->y1; }
static inline bool in1(const Box1 *b, float y) { return b->a <= y && y <= b->b; }
static inline bool in1v(const Box1 *b, const float *v) { return b->a <= v[1] && v[1] <= b->b; }
extern "C" void GridElement_exit_triggers_player_at(M *m, void *t, float *v, float *w) {
    float x = v[0];
    unsigned i;
    for (i = 0; i < m->n3; i++) {
        Box3 *b = &m->b3[i];
        if (in3(b, x, v) && !in3v(b, w)) check_crossing__15Entity_803301E8FP9CharacterUc(b->o, t, 0);
    }
    float y = v[1];
    for (i = 0; i < m->n1; i++) {
        Box1 *b = &m->b1[i];
        if (in1(b, y) && !in1v(b, w)) check_crossing__15Entity_803301E8FP9CharacterUc(b->o, t, 0);
    }
}
