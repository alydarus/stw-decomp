/* 801464e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9SquadListFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" void fn_80268d78(void *);
struct Character;
/* fighters that act together: 0x20 bytes, fields from 80146550 and 80146658 */
struct Squad {
    Character *first;
    int number, index;
    u16 count, most;
    u8 x10, x11;
    u16 x12, x14;
    Squad *target;    /* 80129238 */
    void *x1c;
    Squad();
};
inline void operator delete[](void *p) { fn_80268d78(p); }
struct SquadArray {
    Squad *data;
    u32 size;
    /* the same text as 80146444; 16 bytes in front of the data hold the count of the array new */
    ~SquadArray() {
        if (data) delete[] data;
        data = 0;
        size = 0;
    }
};
/* the "squad list" of 80067ad0: static object at 0x803a8674, built in 80146490 */
struct SquadList {
    SquadArray squads;
    u32 used;
    ~SquadList();
    void operator delete(void *p) { fn_80268d78(p); }
};
SquadList::~SquadList() {}
