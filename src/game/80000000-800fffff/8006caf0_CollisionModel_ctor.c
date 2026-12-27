/* CollisionModel_ctor @ 8006caf0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x8006c88c, in CollisionArray_alloc. */
/* Field names: the arrays "collision instances" (8006c974) and "collision grid elements" (8006c930) */
#include "match/ctx.h"

typedef struct {
    int instances;
    int instance_count;
    int x8;
    int xc;
    u8 unread_10;
    char p11[0x3];
    int grid_elements;
    int grid_element_count;
    int unread_1c;
} Object_8006caf0;

void __ct__14CollisionModelFv(Object_8006caf0 *p) {
    p->instances = 0;
    p->instance_count = 0;
    p->x8 = 0;
    p->xc = 0;
    p->grid_elements = 0;
    p->grid_element_count = 0;
    p->unread_1c = 0;
    p->unread_10 = 0;
}
