/* 800aaa2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextDatabase_FindIndex */
#include "match/ctx.h"
typedef struct { char p[4]; char *x4; } P;
typedef struct { char p[0x24]; unsigned x24; P *x28; } O;
extern int stricmp(void *, void *);
int TextDatabase_FindIndex(const O *o, void *key) {
    unsigned n;
    P *p;
    unsigned i;
    p = o->x28; i = 0; n = o->x24;
    for (; i < n; i++) {
        if (stricmp(key, *(void **)(p->x4 + i * 8 + 4)) == 0) return i;
    }
    return 0;
}
