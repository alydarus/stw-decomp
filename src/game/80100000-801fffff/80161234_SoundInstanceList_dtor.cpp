/* SoundInstanceList_dtor @ 80161234  EXACT GC/2.7 -O4,s (list-fam) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" void fn_80268d78(void *);
struct N { char pad[12]; N *next; };
struct SoundInstanceList { N *head; N *cur; ~SoundInstanceList(); };
SoundInstanceList::~SoundInstanceList() { while (head != 0) { cur = head->next; fn_80268d78(head); head = cur; } head = 0; cur = 0; }
