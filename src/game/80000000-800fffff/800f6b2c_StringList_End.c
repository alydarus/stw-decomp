/* StringList_End @ 800f6b2c  EXACT GC/2.7 - alydarus (AI-generated: Claude Opus 5.6)
   Game code, not OSLink: GC 800f6b2c calls StringIterator_Init with a third argument of 0. */
extern void *StringIterator_Init(void *, void *, void *);
void *StringList_End(void *a, void *b) { return StringIterator_Init(a, b, 0); }
