/* SoundTrigger2DCell_dtor @ 80161914  EXACT GC/2.7 -O4,s (list2-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
struct N { char pad[8]; N *next; };
struct Lb { N *head; N *cur; void clear() { while (head != 0) { cur = head->next; Memory_Free(head); head = cur; } head = 0; cur = 0; } ~Lb() { clear(); } };
struct SoundTrigger2DCell : Lb { char flag; ~SoundTrigger2DCell(); };
SoundTrigger2DCell::~SoundTrigger2DCell() { clear(); flag = 0; }
