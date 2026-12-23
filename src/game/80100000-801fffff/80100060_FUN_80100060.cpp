/* 80100060 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10ActionListFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

typedef unsigned int u32;
struct Action;
/* a growing list of what a menu item does, kept in blocks */
struct ActionList {
    Action **data;
    ActionList *next;
    ActionList *prev;
    u32 room;
    u32 count;
    ~ActionList();
    void Clear();               /* 0x801000ec */
    void Free(Action **data);   /* 0x801000c8 */
    void operator delete(void *p) { fn_800f43c4(p); }
};
ActionList::~ActionList() {
    Clear();
    if (next) delete next;
    Free(data);
}
