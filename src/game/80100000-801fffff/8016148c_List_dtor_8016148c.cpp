/* List_dtor_8016148c @ 8016148c  EXACT GC/2.7 -O4,s (list-fam) - worker B */
//CPP
void fn_80268d78(void *);
struct N { char pad[44]; N *next; };
struct L { N *head; N *cur; ~L(); };
L::~L() { while (head != 0) { cur = head->next; fn_80268d78(head); head = cur; } head = 0; cur = 0; }
