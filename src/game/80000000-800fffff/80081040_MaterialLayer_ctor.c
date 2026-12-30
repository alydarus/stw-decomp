/* MaterialLayer_ctor @ 80081040  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80080e58, in __sinit_b_80080d9c_cpp. */
#include "match/ctx.h"

/* one of the 20 render layers at 0x80365f74; the members before it are filled by 8007f230 with the names of the GX calls */
typedef struct MaterialLayer {
    char p0[0x20];
    u8 alphaRef0, alphaRef1, zCompLoc, zTest, zWrite;
    u8 unread_25;           /* no other function touches it */
    float zOffset;
} MaterialLayer;

void __ct__13MaterialLayerFv(MaterialLayer *p) {
    p->unread_25 = 0;
}
