/* safe_delete_PriestessBallPool @ 80198528  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct PriestessBallPool : EffectPool { ~PriestessBallPool() {}
    virtual void StopEmitting(int index);                         /* 801a3448 */
    virtual void Stop(int index);                                 /* 801a3428 */
    virtual void SetPosition(int index, const V4 *position);      /* 801a3460 */
};
extern "C" PriestessBallPool** safe_delete_PriestessBallPool(PriestessBallPool **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
