/* LevelEntry4Iterator_Assign @ 800f7110  EXACT with GC/2.7 -O4,s -str pool (clone of template t10.cpp @ 800f60a0) */
#include "match/ctx.h"
struct S5 { void *at, *before, *past, *prev, *next; };    /* an iterator, see 800f701c */
extern "C" void LevelEntry4Iterator_Assign(S5 *d, const S5 &s) { *d = s; }
