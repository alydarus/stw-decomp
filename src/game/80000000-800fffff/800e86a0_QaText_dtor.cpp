/* QaText_dtor @ 800e86a0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Destructor of the text object at 0x803a3028; the static initialiser 800e8778 registers it. Its own source because it stands before
   QaText_Reset in main.dol and the initialiser behind it. */
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* the constructor is written out in 800e8778 */
struct T_803a3028 {
    u8 x0;
    int x4;     /* handles of the two texts, valid while xc is set (QaText_Hide 800e8714) */
    int x8;
    u8 xc;
    ~T_803a3028();
};
extern "C" void QaText_Reset(T_803a3028 *);

T_803a3028::~T_803a3028() { QaText_Reset(this); }
