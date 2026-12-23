/* 801f6f2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9EffectSetFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* three effects made with new; the classes are named after their destructors */
struct Effect_801F7218 { ~Effect_801F7218(); };
struct Effect_801F75C4 { ~Effect_801F75C4(); };
struct Effect_801F7FD4 { ~Effect_801F7FD4(); };
struct EffectSet {
    Effect_801F7218 *x0;
    Effect_801F75C4 *x4;
    Effect_801F7FD4 *x8;
    ~EffectSet();
};
EffectSet::~EffectSet() {
    if (x0) {
        delete x0;
        x0 = 0;
    }
    if (x4) {
        delete x4;
        x4 = 0;
    }
    if (x8) {
        delete x8;
        x8 = 0;
    }
}
