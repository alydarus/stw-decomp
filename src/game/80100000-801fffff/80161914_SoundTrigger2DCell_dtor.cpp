/* SoundTrigger2DCell_dtor @ 80161914  EXACT GC/2.7 -O4,s (list2-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
#include "include/sound.h"
struct Lb { SampleNode *first; SampleNode *last; void clear() { while (first != 0) { last = first->next; Memory_Free(first); first = last; } first = 0; last = 0; } ~Lb() { clear(); } };
struct SoundTrigger2DCell : Lb { char count; ~SoundTrigger2DCell(); };
SoundTrigger2DCell::~SoundTrigger2DCell() { clear(); count = 0; }
