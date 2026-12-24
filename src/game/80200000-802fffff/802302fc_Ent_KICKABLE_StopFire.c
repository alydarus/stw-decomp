/* Ent_KICKABLE_StopFire @ 802302fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S802302fc {
    char p0[0x38];
    int x38;
    char p3c[0x14];
    int x50;
} S802302fc;
extern char *sda13_m69c0;
void WorldFires_Stop(char *, int);
void Ent_KICKABLE_StopFire(S802302fc *t) {
    int h = t->x38;
    if (h != -1) {
        switch (t->x50) {
        case 0:
            WorldFires_Stop(sda13_m69c0 + 0x188, h);
            t->x38 = -1;
            break;
        }
    }
}
