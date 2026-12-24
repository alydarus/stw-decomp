/* Ent_KICKABLE_StartFire @ 80230294  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S80230294 {
    char p0[0x28];
    char x28[0x10];
    int x38;
    char p3c[0x14];
    int x50;
} S80230294;
extern char *sda13_m69c0;
int WorldFires_Start(char *, char *, int, char *, float, float);
void Ent_KICKABLE_StartFire(S80230294 *t) {
    if (t->x38 == -1) {
        switch (t->x50) {
        case 0:
            t->x38 = WorldFires_Start(sda13_m69c0 + 0x188, t->x28, 1, t->x28, -1.0f, 0.0f);
            break;
        }
    }
}
