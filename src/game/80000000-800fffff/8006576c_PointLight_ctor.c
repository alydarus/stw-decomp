/* PointLight_ctor @ 8006576c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80066148, in Array_PointLight_alloc. */
#include "match/ctx.h"

typedef struct {
    char p0[0x24];
    u8 active;
    char p25[0x3];
    int id;
} Object_8006576c;

void __ct__10PointLightFv(Object_8006576c *p) {
    p->active = 0;
    p->id = -1;
}
