/* fn800718a0 @ 800718a0  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char sda13_m7354;
void fn_80072e44(char *p);
void fn_8006cba4(char *p);
void fn_800718a0(char *p) {
    u32 i;
    u32 j;
    fn_80072e44(&sda13_m7354);
    for (i = 0; i < 0x28; i++) {
        for (j = 0; j < 0x28; j++) {
            fn_8006cba4(p + i * 0x2a80 + j * 0x110);
        }
    }
}
