/* fn8027f540 @ 8027f540  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char fn_8005aec0[];
void __construct_array(char *p, char *s, int a, int b, int c);
char *__ct__10E_8027f540Fv(char *t) {
    __construct_array(t, fn_8005aec0, 0, 0x10, 0xf0);
    __construct_array(t + 0xf00, fn_8005aec0, 0, 0x10, 0x20);
    return t;
}
