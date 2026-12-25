/* ent_new.h - `new (heap, file, line, align) Class(...)` for the functions EntLoad_*: the game's own operator new, which takes the block from Memory_Alloc
 * (80268b30). Its class only declares the constructor; the members are those of ent_classes.h (Shared_...), so sizeof is right. C++ only. */
#ifndef MATCH_ENT_NEW_H
#define MATCH_ENT_NEW_H

#include "match/as_ent_classes.h"

extern "C" void *Memory_Alloc(unsigned long size, void *heap, const char *file, int line, int align);
inline void *operator new(unsigned long size, void *heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, file, line, align); }

#endif
