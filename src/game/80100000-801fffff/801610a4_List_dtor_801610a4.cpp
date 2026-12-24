/* List_dtor_801610a4 @ 801610a4  EXACT GC/2.7 -O4,s (list-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
struct N { char pad[8]; N *next; };
struct L_801610a4 { N *head; N *cur; ~L_801610a4(); };
L_801610a4::~L_801610a4() { while (head != 0) { cur = head->next; Memory_Free(head); head = cur; } head = 0; cur = 0; }
