/* 8009a544 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16UpdateListEntityFv */
//CPP
/* Class table 8031b858: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#define UPDATE_LIST_OWN_DTOR
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

UpdateListEntity::~UpdateListEntity() {}
