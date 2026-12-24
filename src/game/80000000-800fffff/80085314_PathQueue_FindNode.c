/* 80085314 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PathQueue_FindNode */
#include "match/ctx.h"
typedef short s16;
typedef struct { s16 a, b; float f; } E;
typedef struct { int n; E e[1]; } T;
int PathQueue_FindNode(T **pt, s16 id, E *out) {
    T *t = *pt; int i;
    for (i = t->n - 1; i > -1; i--) {
        E e = *(E *)&((char *)t->e)[(i + 1) * 8];
        if (id == e.b) { out->a = e.a; out->b = e.b; out->f = e.f; return i; }
    }
    return -1;
}
