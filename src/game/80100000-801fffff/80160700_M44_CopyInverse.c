/* M44_CopyInverse @ 80160700  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: d = inverse of s, through M44_InvertAffine. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B { int w[16]; };
struct B *M44_InvertAffine(struct B *);
void M44_CopyInverse(struct B *d, struct B *s) { struct B t = *s; *d = *M44_InvertAffine(&t); }
