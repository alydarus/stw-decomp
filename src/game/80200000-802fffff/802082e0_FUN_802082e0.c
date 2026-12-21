/* FUN_802082e0 @ 802082e0  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Deleting destructor of Order_803380B8 (ctor 802081c0, vtable 0x803380b8 slot 29); tears down
   0x803380b8 -> 0x803145bc -> 0x80311d24 -> 0x80316cf0 and clears x8/xc per include/include/entity_iface_803145bc.h. */
#include "match/ctx.h"

typedef struct Order_803380B8 {
    void *vtbl;
    char p4[4];
    s32 x8;
    s32 xc;
} Order_803380B8;

extern char D_803380B8[];
extern char D_803145BC[];
extern char D_80311D24[];
extern char D_80316CF0[];
void fn_80268d78(void *);

Order_803380B8 *fn_802082e0(Order_803380B8 *self, s16 deleting) {
    if (self != NULL) {
        self->vtbl = D_803380B8;
        if (self != NULL) {
            self->vtbl = D_803145BC;
            if (self != NULL) {
                self->vtbl = D_80311D24;
                if (self != NULL) {
                    self->vtbl = D_80316CF0;
                    self->x8 = 0;
                    self->xc = 0;
                }
            }
        }
        if (deleting > 0) {
            fn_80268d78(self);
        }
    }
    return self;
}
