/* fn8028738ca @ 8028738c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern const f32 sda2_m2bcc;
void fn_800abb38(char *a, char *b);
void fn_8028738c(char *p) {
    char *o = *(char **)(p + 4);
    switch (*(s32 *)(o + 0x1ac)) {
    case 0:
        *(f32 *)(o + 0x198) = sda2_m2bcc;
        *(s32 *)(o + 0x194) = 0;
        fn_800abb38(o + 0xe0, o + 0xe0);
        break;
    }
}
