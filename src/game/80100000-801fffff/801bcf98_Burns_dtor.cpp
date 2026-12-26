/* Burns_dtor @ 801bcf98  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Destructor of the burns at 0x803c8678; the static initialiser 801be5b4 registers it. Its own source because it stands between
   Burns_Reset and Burns_UpdateBurning in main.dol. */
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct T_803c8678 {
    char p0[0x1fe8];
    ~T_803c8678();
};

T_803c8678::~T_803c8678() {}
