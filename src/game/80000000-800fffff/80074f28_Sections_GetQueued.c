/* Sections_GetQueued @ 80074f28 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
void *Sections_GetQueued(void **t, int i) { return t[i % 16]; }
