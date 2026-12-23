/* FUN_80288628 @ 80288628  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Destructor of Spark (80288378: 0x70 bytes): destroys its Glow member at +0x14 in line (Glow vtable 80316cd0, then the
   Node_80316cc4 one, the vtable word at +8 of the member), then operator delete (80268d78) when asked. */
#include "match/ctx.h"

typedef struct Node { int x0, x4; void *vtbl; } Node;
typedef struct Spark { u8 pad0[0x14]; Node glow; } Spark;
extern char D_80316CD0[];
extern char D_80316CC4[];
void fn_80268d78(void *);

Spark *__dt__5SparkFv(Spark *self, s16 dealloc) {
    if (self != NULL) {
        if (&self->glow != NULL && &self->glow != NULL) {
            self->glow.vtbl = D_80316CD0;
            if (&self->glow != NULL) {
                self->glow.vtbl = D_80316CC4;
            }
        }
        if (dealloc > 0) {
            fn_80268d78(self);
        }
    }
    return self;
}
