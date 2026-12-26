/* Cutscene_dtor @ 8028f018  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Destructor of the restart point at 0x804575a0; the static initialiser 8028f540 registers it. Its own source because it stands before
   RestartPoint's Reset (8028f054) in main.dol. */
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct O_804575a0 {
    void *checkpoint;
    int x4;
    void *user;
    ~O_804575a0();
};

O_804575a0::~O_804575a0() {}
