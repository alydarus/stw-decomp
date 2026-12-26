/* 8002e324 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14CharacterOrderFv */
/* Class table 803145bc: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
/* Class table 803145bc: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define CHARACTER_ORDER_OWN_DTOR
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

CharacterOrder::~CharacterOrder() {}
