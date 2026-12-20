/* memcpy @ 8007c25c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
/* Game byte copy (forward only, no overlap check); the stream readers call it. Not MSL memcpy, which is 800054f4. */
void *CopyBytes(void *d, const void *s, unsigned n) { char *dd = d; const char *ss = s; while (n--) *dd++ = *ss++; return d; }
