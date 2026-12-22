/* CL_8026b074 @ 8026b074  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S8026b074 {
    char p0[0x38];
    int  x38;
    int  x3c;
} S8026b074;
int fn_8026b074(char *a, char *b) {
    S8026b074 *s = *(char **)b;
    switch (s->x38) {
    case 0x60:
        *(int *)(b + 0x54) = s->x3c;
        break;
    }
    return 0;
}
