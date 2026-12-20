/* fn8007190c @ 8007190c  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char sda13_m70d8;
void fn_8006cbc4(char *p);
void fn_800dc800(char *p);
void fn_8007190c(char *p) {
    u32 i;
    u32 j;
    for (i = 0; i < 0x28; i++) {
        for (j = 0; j < 0x28; j++) {
            fn_8006cbc4(p + i * 0x2a80 + j * 0x110);
        }
    }
    fn_800dc800(&sda13_m70d8);
}
