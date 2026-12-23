/* List_dtor_801612ac @ 801612ac  EXACT GC/2.7 -O4,s (list-fam) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" void fn_80268d78(void *);
struct N { char pad[8]; N *next; };
struct L_801612ac { N *head; N *cur; ~L_801612ac(); };
L_801612ac::~L_801612ac() { while (head != 0) { cur = head->next; fn_80268d78(head); head = cur; } head = 0; cur = 0; }
