/* PackedFile_OpenString @ 8010064c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: opens the file of the UNI_STRING through the open slot of the class. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Base { char p[0x1c]; };
struct T : Base { virtual void v0(); virtual int v1(void *, int); virtual void v2(); virtual void v3(); };
extern "C" void *c_str__10UNI_STRINGFv(void *);
extern "C" int PackedFile_OpenString(T *t, void *a, int b) { return t->v1(c_str__10UNI_STRINGFv(a), b); }
