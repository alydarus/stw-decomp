/* CL_8025712c @ 8025712c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
/* sets default values, then calls fn_802571a8; field names are address names */
struct T {
    char pad0[4];
    float v4, v8;
    char padc[4];
    float v10, v14, v18, v1c, v20;
    char pad24[0x10];
    float v34, v38, v3c;
    char pad40[4];
    float v44, v48;
};
struct T *Reset__5ProbeFv(struct T *);

struct T *fn_8025712c(struct T *t)
{
    t->v34 = 5.0f;
    t->v38 = 0.0f;
    t->v3c = 0.0f;
    t->v44 = 5.0f;
    t->v48 = 0.0f;
    t->v20 = 0.03f;
    t->v4 = 1.5f;
    t->v8 = 1.0f;
    t->v14 = 0.5f;
    t->v18 = 1.0f;
    t->v1c = 5.0f;
    t->v10 = 0.1f;
    Reset__5ProbeFv(t);
    return t;
}
