/* find_rec @ 80075fe4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char *sda13_m733c;
void fn_80075fe4(int i, u32 key, char **out) {
    char *e; u32 k;
    *out = 0;
    e = sda13_m733c + i * 32;
    for (k = 0; k < *(u32 *)(e + 0x14); k++) {
        char *r = *(char **)(e + 0x10) + k * 12;
        if (*(u32 *)r == key) { *out = r; return; }
    }
}
