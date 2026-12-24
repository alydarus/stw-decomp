/* 80098908 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8ModelSetFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

typedef unsigned char u8;
struct Grid_8020d9e8 { int x0[0x86]; Grid_8020d9e8(); ~Grid_8020d9e8(); };    /* 0x8020c7f8, 0x8020d9e8 */
struct ModelSlot { Grid_8020d9e8 model; int x218; };
struct ModelSet {
    u8 x0;
    Grid_8020d9e8 x4, x21c, x434;
    ModelSlot x64c, x868;
    ModelSet();
    ~ModelSet();
};
ModelSet::~ModelSet() {}
