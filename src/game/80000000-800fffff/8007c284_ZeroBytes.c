/* ZeroBytes @ 8007c284 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
void *ZeroBytes(char *p, unsigned n) { char *q = p; while (n--) *q++ = 0; return p; }
