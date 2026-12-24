/* 80123680 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuActionsLookup_ctor */
//CPP
#include "match/ctx.h"

struct UNI_STRING { void *p; UNI_STRING(const UNI_STRING &); ~UNI_STRING(); };
struct P { void *a; UNI_STRING s; P(void *x, const UNI_STRING &t) : a(x), s(t) {} };
P mk_80123680(void *x, const UNI_STRING &t) { return P(x, t); }
