/* 80073160 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5LevelFv */
//CPP
#include "match/ctx.h"


extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* vtable 0x80317530, destructor 0x80074658 */
struct GamePart {
    virtual ~GamePart() {}
    virtual void Load() = 0;
    virtual int IsOpening() = 0;
    virtual void Update() = 0;
    virtual void Unload() = 0;
    virtual int IsKept();
};
/* vtable 0x80317510 */
struct Level : GamePart {
    virtual ~Level();
    virtual void Load();
    virtual int IsOpening();
    virtual void Update();
    virtual void Unload();
    virtual int IsKept();
};
Level::~Level() {}
