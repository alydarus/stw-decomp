/* Pickup_Load @ 8017a068  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void Entity_set_enabled(void *, int);
u8 *Pickup_Load(void *a, u8 *s) { u8 *r = s++; Entity_set_enabled(a, *r != 0); return s; }
