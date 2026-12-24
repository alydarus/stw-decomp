/* 80074658 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4BaseFv */
//CPP
#include "match/ctx.h"


extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* vtable 0x80317530 */
struct GamePart {
    virtual ~GamePart();
};
GamePart::~GamePart() {}
