/* EffectListF_dtor @ 8016148c  EXACT GC/2.7 -O4,s (list-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
struct N { char pad[44]; N *next; };
struct EffectListF { N *head; N *cur; ~EffectListF(); };
EffectListF::~EffectListF() { while (head != 0) { cur = head->next; Memory_Free(head); head = cur; } head = 0; cur = 0; }
