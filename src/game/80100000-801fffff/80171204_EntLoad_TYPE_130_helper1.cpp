/* 80171204 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Init__15Entity_8032B404FPii */
//CPP
#include "match/ctx.h"

struct Span_8017163C {
    int *data;
    int count;
};
struct Entity_8032B404 {    /* vtable 0x8032B404 */
    char p0[0x20];
    Span_8017163C x20;
    void Init(int *data, int count);
};
extern "C" void fn_80171630(Span_8017163C *, int *data, int count, const char *name);
void Entity_8032B404::Init(int *data, int count) { fn_80171630(&x20, data, count, 0); }
