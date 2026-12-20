/* 800ee5e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8FrontendFv */
//CPP
#include "match/ctx.h"

struct GamePart {
    virtual ~GamePart();    /* 0x80074658 */
    void operator delete(void *);    /* 0x800f43c4 */
};
/* vtable 0x80323238 */
struct Frontend : GamePart {
    virtual ~Frontend();
};
Frontend::~Frontend() {}
