/* Ent_CHARACTER_NAME_OVERRIDE_dtor @ 801f53b0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
/* Class table 80332320: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_CHARACTER_NAME_OVERRIDE : EntityInterface {
    int x14;
    Ent_CHARACTER_NAME_OVERRIDE *next;
    virtual ~Ent_CHARACTER_NAME_OVERRIDE();

};
extern Ent_CHARACTER_NAME_OVERRIDE *sda13_m66e0;    /* the first one */
Ent_CHARACTER_NAME_OVERRIDE::~Ent_CHARACTER_NAME_OVERRIDE() {
    if (sda13_m66e0 == this) sda13_m66e0 = next;
    else {
        Ent_CHARACTER_NAME_OVERRIDE *p = sda13_m66e0;
        while (p->next != this) p = p->next;
        p->next = next;
    }
}
