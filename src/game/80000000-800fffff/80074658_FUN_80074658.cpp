/* 80074658 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4BaseFv */
//CPP
#include "match/ctx.h"


extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* vtable 0x80317530 */
struct GamePart {
    virtual ~GamePart();
};
GamePart::~GamePart() {}
