/* 8009cb94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Parser_FindEffect */
#include "match/ctx.h"
typedef unsigned short u16;
extern int stricmp(void *, void *);
typedef struct { char p[0x1c]; void **x1c; int x20; } L;
int Parser_FindEffect(L *l, void *s) {
    int i;
    for (i = 0; (u16)i < (u16)l->x20; i++) {
        if (stricmp(s, l->x1c[(u16)i]) == 0) return i;
    }
    return 0;
}
