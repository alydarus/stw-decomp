/* DestructableTypes_dtor @ 8022b8b8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Destructor of the table object at 0x804792e0 (include/game/table_804792e0.h); the static initialiser 8022b71c registers it. Its own
   source because it stands between DestructableTypes_ctor and DestructableTypes_Clear in main.dol. */
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct DestructableTypes {
    void *x0;
    int x4;
    ~DestructableTypes();
};
extern "C" void DestructableTypes_Clear(DestructableTypes *);

DestructableTypes::~DestructableTypes() { DestructableTypes_Clear(this); }
