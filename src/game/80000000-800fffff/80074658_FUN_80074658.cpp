/* 80074658 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4BaseFv */
//CPP
#include "match/ctx.h"


extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* vtable 0x80317530 */
struct GamePart {
    virtual ~GamePart();
    virtual void Load() = 0;
    virtual int IsOpening() = 0;
    virtual void Update() = 0;
    virtual void Unload() = 0;
    virtual int IsKept();
};
GamePart::~GamePart() {}
