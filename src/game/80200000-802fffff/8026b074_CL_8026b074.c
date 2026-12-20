/* CL_8026b074 @ 8026b074  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
int fn_8026b074(char *a, char *b) {
    char *s = *(char **)b;
    switch (*(int *)(s + 0x38)) {
    case 0x60:
        *(int *)(b + 0x54) = *(int *)(s + 0x3c);
        break;
    }
    return 0;
}
