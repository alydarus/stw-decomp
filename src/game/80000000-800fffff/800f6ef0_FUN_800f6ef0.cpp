/* 800f6ef0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10StringListFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct String { char *text; };
/* a growing list of strings, kept in blocks */
struct StringList {
    String *data;
    StringList *next;
    StringList *prev;
    u32 room;
    u32 count;
    StringList();
    String *Alloc(u32 n);    /* 0x800f6c78 */
};
StringList::StringList() : next(0), prev(0), room(8), count(0) {
    data = Alloc(room);
}
