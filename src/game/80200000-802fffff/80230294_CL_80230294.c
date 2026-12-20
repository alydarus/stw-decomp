/* CL_80230294 @ 80230294  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern char *sda13_m69c0;
int fn_80213198(char *, char *, int, char *, float, float);
void fn_80230294(char *t) {
    if (*(int *)(t + 0x38) == -1) {
        switch (*(int *)(t + 0x50)) {
        case 0:
            *(int *)(t + 0x38) = fn_80213198(sda13_m69c0 + 0x188, t + 0x28, 1, t + 0x28, -1.0f, 0.0f);
            break;
        }
    }
}
