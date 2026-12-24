/* SoundDef3DCell_dtor @ 80161b78  EXACT GC/2.7 -O4,s (list2-fam) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void Memory_Free(void *);
#include "include/sound.h"
struct Lb { SampleNode *first; SampleNode *last; void clear() { while (first != 0) { last = first->next; Memory_Free(first); first = last; } first = 0; last = 0; } ~Lb() { clear(); } };
struct SoundDef3DCell : Lb { char count; ~SoundDef3DCell(); };    /* the grid cell of 80161630 (Grid::~Grid passes this destructor to __destroy_new_array) */
SoundDef3DCell::~SoundDef3DCell() { clear(); count = 0; }
