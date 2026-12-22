/* FUN_802930f8 @ 802930f8  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of an object whose vtable sits at +8 (same shape as 80290e7c): vtable 8034256c, then the two
   inlined base destructors (vtables 80316cd0 and 80316cc4), each with its own null test; freed (80268d78) when del > 0. */
#include "match/ctx.h"

typedef struct Obj {
    u8 p0[8];
    const void *vtbl;
} Obj;
extern const char D_8034256C[];
extern const char D_80316CD0[];
extern const char D_80316CC4[];
void fn_80268d78(void *);

static inline void Base2_destroy(Obj *o) {
    if (o != NULL) {
        o->vtbl = D_80316CC4;
    }
}

static inline void Base1_destroy(Obj *o) {
    if (o != NULL) {
        o->vtbl = D_80316CD0;
        Base2_destroy(o);
    }
}

Obj *fn_802930f8(Obj *o, s16 del) {
    if (o != NULL) {
        o->vtbl = D_8034256C;
        Base1_destroy(o);
        if (del > 0) {
            fn_80268d78(o);
        }
    }
    return o;
}
