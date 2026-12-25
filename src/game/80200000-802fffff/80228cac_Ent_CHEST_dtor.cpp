/* Ent_CHEST_dtor @ 80228cac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/ent_chest.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* the object at +0xf8 */
struct ChestPart { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual ~ChestPart() {} };
Ent_CHEST::~Ent_CHEST() {
    if (mf8) { delete mf8; mf8 = 0; }
    if (m104) { Memory_Free(m104); m104 = 0; }
}
