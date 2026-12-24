/* 800f69f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10ScriptLineFRC10ScriptLine */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"



extern "C" void StringList_copy_ctor(void *, const int *);

struct O { int x0; char x4[4]; };

extern "C" O *__ct__10ScriptLineFRC10ScriptLine(O *o, const int *p) {

    o->x0 = p[0];

    StringList_copy_ctor(o->x4, p + 1);

    return o;

}

