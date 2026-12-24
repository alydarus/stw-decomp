/* SoundInstanceList_dtor @ 80161234  EXACT GC/2.7 -O4,s (list-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
struct N { char pad[12]; N *next; };
struct SoundInstanceList { N *head; N *cur; ~SoundInstanceList(); };
SoundInstanceList::~SoundInstanceList() { while (head != 0) { cur = head->next; Memory_Free(head); head = cur; } head = 0; cur = 0; }
