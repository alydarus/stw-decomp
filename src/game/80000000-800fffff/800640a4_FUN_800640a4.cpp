/* 800640a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7DerivedFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

typedef unsigned char u8;
/* vtables 0x80316cc4 (Item_800641cc, destructor 800641cc, named as in its source) and 0x80316cd0 (this class); constructor 80064100 */
struct Item_800641cc {
    int x0, x4;
    virtual ~Item_800641cc() {}
};
struct Entry_800640a4 : Item_800641cc {
    char pc[0x48];    /* 0x54 bytes in all, see the array new 80063b68 */
    ~Entry_800640a4();
};
Entry_800640a4::~Entry_800640a4() {}
