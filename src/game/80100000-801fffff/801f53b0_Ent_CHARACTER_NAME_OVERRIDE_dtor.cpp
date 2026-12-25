/* Ent_CHARACTER_NAME_OVERRIDE_dtor @ 801f53b0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */ virtual ~EntityInterface() { a = 0; b = 0; } int p4, a, b; };
struct Ent_CHARACTER_NAME_OVERRIDE : EntityInterface { int m10, m14; Ent_CHARACTER_NAME_OVERRIDE *next; virtual ~Ent_CHARACTER_NAME_OVERRIDE(); };
extern Ent_CHARACTER_NAME_OVERRIDE *sda13_m66e0;
Ent_CHARACTER_NAME_OVERRIDE::~Ent_CHARACTER_NAME_OVERRIDE() { if (sda13_m66e0 == this) sda13_m66e0 = next; else { Ent_CHARACTER_NAME_OVERRIDE *p = sda13_m66e0; while (p->next != this) p = p->next; p->next = next; } }
