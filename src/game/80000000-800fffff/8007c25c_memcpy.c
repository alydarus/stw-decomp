/* memcpy @ 8007c25c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
void *fn_8007c25c(void *d, const void *s, unsigned n) { char *dd = d; const char *ss = s; while (n--) *dd++ = *ss++; return d; }
