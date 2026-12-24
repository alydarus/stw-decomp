/* 80066998 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Entity_parent_allows */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
struct Entity {
    char p0[0xc];
    Entity *parent;
};
extern "C" u8 fn_80066434(Entity *);
/* an entity without a parent always counts; else the parent decides */
extern "C" u8 Entity_parent_allows(Entity *e) {
    if (e->parent && !fn_80066434(e->parent)) return 0;
    return 1;
}
