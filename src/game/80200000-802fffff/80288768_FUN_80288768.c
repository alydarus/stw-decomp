/* FUN_80288768 @ 80288768  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of Glow (80288378: Glow derives from Node_80316cc4, vtable word +8): Glow's vtable 80316cd0, then
   the base's 80316cc4 as the in-line base destructor does, then operator delete (80268d78) when asked. */
#include "match/ctx.h"

typedef struct Node { int x0, x4; void *vtbl; } Node;
extern char D_80316CD0[];
extern char D_80316CC4[];
void fn_80268d78(void *);

Node *__dt__4GlowFv(Node *self, s16 dealloc) {
    if (self != NULL) {
        if (self != NULL) {
            self->vtbl = D_80316CD0;
            if (self != NULL) {
                self->vtbl = D_80316CC4;
            }
        }
        if (dealloc > 0) {
            fn_80268d78(self);
        }
    }
    return self;
}
