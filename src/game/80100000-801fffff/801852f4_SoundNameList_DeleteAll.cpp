/* 801852f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundNameList_DeleteAll */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
extern "C" void fn_80268d78(void *);    /* frees memory */
inline void operator delete(void *p) { fn_80268d78(p); }
inline void operator delete[](void *p) { fn_80268d78(p); }
struct Name {
    char *name;
    u16 number;
    ~Name() {
        number = 0xffff;
        if (name) {
            delete[] name;
            name = 0;
        }
    }
};
struct NameNode { Name name; NameNode *prev, *next; };    /* made in 0x80185118 */
struct NameList { NameNode *first, *last; };
extern "C" void SoundNameList_DeleteAll(NameList *l) {    /* deletes all names */
    while (l->first) {
        l->last = l->first->next;
        delete l->first;
        l->first = l->last;
    }
    l->first = 0;
    l->last = 0;
}
