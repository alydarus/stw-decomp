/* 800637a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_ResolveMasters */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x19c]; void **src; u32 n; void **dst; } O;
extern char D_4cd0[0x40];
extern void *EntityManager_find_entity(char *, void *);
extern void StaticGeometry_ResolveMasters(void);
static inline void body(O *o, u32 z) {
    u32 i;
    for (i = z; i < o->n; i++) o->dst[i] = EntityManager_find_entity(D_4cd0, o->src[i]);
}
void ModelDatabase_ResolveMasters(O *o) {
    StaticGeometry_ResolveMasters();
    body(o, 0);
}
