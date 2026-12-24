/* RigidBodySkeletonArray_Free @ 800da86c  EXACT with GC/2.7 -O4,s -str pool (clone of template u6.cpp @ 80063a0c) */
#include "match/ctx.h"
struct V { char *data; int n; };
extern "C" void Memory_Free(void *);
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
extern "C" void RigidBodySkeletonArray_Free(V *t) {
    if (t->data) { del(t->data); }
    t->data = 0;
    t->n = 0;
}
