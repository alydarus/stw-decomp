/* 80202508 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80202508 */
#include "match/ctx.h"
typedef unsigned char u8;
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
typedef struct { char p[0x48]; float f48; int x4c; struct B8 f50; u8 x51; } O;
extern int sda13_m6630;
extern int fn_802060c0(int *);
void fn_80202508(int a, O *o) {
    o->x51 = fn_802060c0(&sda13_m6630) % 16;
    o->x4c = fn_802060c0(&sda13_m6630) % 8;
    o->f48 = 2.0f;
    o->f50.b0 = 1;
}
