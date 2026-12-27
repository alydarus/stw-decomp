/* MusicStream_Prepare @ 80266914  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern char D_a_8044e3b4[];
char D_b_8033e298[80] = { 0 };
struct G { int a, b; void *c; };
extern struct G D_c_8044e3c8;
void Clear__10MusicQueueFv(char *);
u32 DTKGetState(void);
void DTKSetState(int);
void DTKQueueTrack(char *, char *, int, void (*callback)(void));
void MusicStream_Prepare(void *a, char *p) {
    Clear__10MusicQueueFv(D_a_8044e3b4);
    while (DTKGetState() == 3) {}
    if (DTKGetState() != 0) {
        DTKSetState(0);
        while (DTKGetState() == 3) {}
    }
    DTKQueueTrack(p + 4, D_b_8033e298, 0, 0);
    D_c_8044e3c8.c = p;
    DTKSetState(4);
}
