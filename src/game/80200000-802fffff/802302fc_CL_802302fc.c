/* CL_802302fc @ 802302fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern char *sda13_m69c0;
void fn_80213304(char *, int);
void fn_802302fc(char *t) {
    int h = *(int *)(t + 0x38);
    if (h != -1) {
        switch (*(int *)(t + 0x50)) {
        case 0:
            fn_80213304(sda13_m69c0 + 0x188, h);
            *(int *)(t + 0x38) = -1;
            break;
        }
    }
}
