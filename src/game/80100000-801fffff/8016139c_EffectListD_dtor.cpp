/* EffectListD_dtor @ 8016139c  EXACT GC/2.7 -O4,s (list-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
struct N { char pad[8]; N *next; };
struct EffectListD { N *head; N *cur; ~EffectListD(); };
EffectListD::~EffectListD() { while (head != 0) { cur = head->next; Memory_Free(head); head = cur; } head = 0; cur = 0; }
