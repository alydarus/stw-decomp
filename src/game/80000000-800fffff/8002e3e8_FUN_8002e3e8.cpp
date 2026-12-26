/* 8002e3e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5OrderFv */
//CPP
/* Class table 80311d24: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ORDER_OWN_DTOR
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

Order::~Order() {}
