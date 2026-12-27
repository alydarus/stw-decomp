/* 800ee5e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8FrontendFv */
//CPP
#include "match/ctx.h"

struct GamePart {
    virtual ~GamePart();    /* 0x80074658 */
    virtual void Load() = 0;
    virtual int IsOpening() = 0;
    virtual void Update() = 0;
    virtual void Unload() = 0;
    virtual int IsKept();
};
/* vtable 0x80323238 */
struct Frontend : GamePart {
    virtual ~Frontend();
    virtual void Load();
    virtual int IsOpening();
    virtual void Update();
    virtual void Unload();
};
Frontend::~Frontend() {}
