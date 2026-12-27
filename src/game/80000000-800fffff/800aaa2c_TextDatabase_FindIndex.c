/* 800aaa2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TextDatabase_FindIndex */
#include "match/ctx.h"
typedef struct { char p[4]; char *x4; } P;
typedef struct { char p[0x24]; unsigned count; P *entries; } O;
extern int stricmp(void *, void *);
int FindIndex__12TextDatabaseFPCc(const O *o, void *key) {
    unsigned n;
    P *p;
    unsigned i;
    p = o->entries; i = 0; n = o->count;
    for (; i < n; i++) {
        if (stricmp(key, *(void **)(p->x4 + i * 8 + 4)) == 0) return i;
    }
    return 0;
}
