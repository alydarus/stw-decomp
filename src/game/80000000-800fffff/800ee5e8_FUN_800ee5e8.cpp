/* 800ee5e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8FrontendFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_800f43c4(void *);

struct GamePart {
    virtual ~GamePart();    /* 0x80074658 */
    void operator delete(void *p) { fn_800f43c4(p); }
};
/* vtable 0x80323238 */
struct Frontend : GamePart {
    virtual ~Frontend();
};
Frontend::~Frontend() {}
