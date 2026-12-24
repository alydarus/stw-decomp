/* FlipbookWidgetList_DestroyItems @ 800fea40  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B { char d[236]; };
struct T : B {  virtual ~T(); char pad[28]; };
/* the DOL's bl at +0x60 (0x4bffffa1) goes back to this function's own start, in all 24 copies of this helper
   (800f8474 ... 800fea40); written as that self call */
struct C { T *e; void *buf; int a, b; u32 n; };
extern "C" void FlipbookWidgetList_DestroyItems(C *c) { while (c->n) { c->n--; c->e[c->n].~T(); } if (c->buf) FlipbookWidgetList_DestroyItems((C *)c->buf); }
