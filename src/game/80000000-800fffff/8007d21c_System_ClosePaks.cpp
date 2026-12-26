/* 8007d21c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func System_ClosePaks */
//CPP
#include "match/ctx.h"


/* m7464 is the 8000a760 result that 8007d00c keeps; nothing else reads or writes m7468 through r13 */
extern void *sda_m7464;
void *sda_m7468;
extern "C" void Pak_Close(void *);
static inline void Release(void *&p) {
    if (p) {
        Pak_Close(p);
        p = 0;
    }
}
extern "C" void System_ClosePaks(void *unused) {
    Release(sda_m7468);
    Release(sda_m7464);
}
