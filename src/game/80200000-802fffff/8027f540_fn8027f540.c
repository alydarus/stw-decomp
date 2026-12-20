/* fn8027f540 @ 8027f540  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8005aec0[];
void fn_802c3060(char *p, char *s, int a, int b, int c);
char *fn_8027f540(char *t) {
    fn_802c3060(t, D_8005aec0, 0, 0x10, 0xf0);
    fn_802c3060(t + 0xf00, D_8005aec0, 0, 0x10, 0x20);
    return t;
}
