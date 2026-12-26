/* VaporisedSettings_dtor @ 8027d614  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Destructor of the two objects at 0x80454218 and 0x80454248; the static initialiser 8027d650, the next function in main.dol, registers
   it for both. */
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct O24 {
    char p0[0x24];
    ~O24();
};

O24::~O24() {}
