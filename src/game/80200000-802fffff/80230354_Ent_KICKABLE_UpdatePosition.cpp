/* Ent_KICKABLE_UpdatePosition @ 80230354  EXACT GC/2.7 -O4,s -str pool (worker H2)
   the callers 8022fe8c and 8022ffdc pass the object alone, so f3 is not a parameter */
/* ORIGINAL READS UNSET VALUE: f3 at 80230388: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"
struct V4 { f32 x, y, z, w; V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct Matrix { f32 m[3][4]; };
/* one body of 0xa4 bytes; the getter: the DOL scales the index first and adds +0x14 to it (80230360..6c), as an inlined member does */
struct Entry {
    char p0[0x14];
    Matrix *matrix;
    char p18[0xa4 - 0x18];
    const Matrix *Transform() const { return matrix; }
};
struct Object { char p0[0x28]; V4 pos; char p38[0xb4 - 0x38]; s32 index; };
extern "C" Entry *D_8038d280[4];
extern "C" void Ent_KICKABLE_UpdatePosition(Object *o) {
    const Matrix *m = D_8038d280[0][o->index].Transform();
    /* ORIGINAL READS UNSET VALUE: the constructor leaves w unset, the DOL stores the untouched f3 at 80230388 */
    o->pos = V4(m->m[0][3], m->m[1][3], m->m[2][3]);
}
