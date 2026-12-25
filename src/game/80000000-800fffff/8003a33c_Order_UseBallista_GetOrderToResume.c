/* Order_UseBallista_GetOrderToResume @ 8003a33c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   order_to_resume: the order that 80037208 replaces. In the class table at 0x80312640. */
#include "match/ctx.h"

typedef struct {
    char p0[0x7c];
    struct Order *order_to_resume;
} Object_8003a33c;

struct Order *GetOrderToResume__17Order_UseBallistaFv(Object_8003a33c *p) {
    return p->order_to_resume;
}
