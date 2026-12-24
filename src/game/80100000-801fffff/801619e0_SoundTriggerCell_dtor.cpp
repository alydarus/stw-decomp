/* SoundTriggerCell_dtor @ 801619e0  EXACT GC/2.7 -O4,s (list2-fam) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" void fn_80268d78(void *);
struct N { char pad[8]; N *next; };
struct Lb { N *head; N *cur; void clear() { while (head != 0) { cur = head->next; fn_80268d78(head); head = cur; } head = 0; cur = 0; } ~Lb() { clear(); } };
struct SoundTriggerCell : Lb { char flag; ~SoundTriggerCell(); };    /* the grid cell of 80161630 (Grid::~Grid passes this destructor to __destroy_new_array) */
SoundTriggerCell::~SoundTriggerCell() { clear(); flag = 0; }
