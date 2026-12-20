/* fn_800ffae4 @ 800ffae4  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
struct W { char *s; char pad[2]; unsigned short idx; };
extern "C" int fn_800ffae4(W *w) { int i = w->idx; int b = (int)w->s; return 0x100 + b + (i << 2); }
