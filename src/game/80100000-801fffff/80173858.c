/* 80173858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80173858 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x350]; unsigned x350[1]; } G;
typedef struct { char p[0xc]; u16 xc; } C;
typedef struct { char p[0x30]; C *x30; } B;
typedef struct { char p[0x20]; unsigned x20; int x24; int x28; } O;
extern G D_80358f58;
extern unsigned D_8038ca98[];
extern char D_8035b330[];
extern unsigned fn_800ab4c8(unsigned *, u8);
extern B *fn_8006a218(char *, int);
static inline unsigned ally(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
unsigned fn_80173858(O *o) {
    unsigned n;
    u8 i;
    switch (o->x24) {
    case 0:
        n = D_80358f58.x350[o->x28];
        break;
    case 1:
        n = fn_800ab4c8(D_8038ca98, o->x28);
        break;
    case 2:
        n = 0;
        for (i = 0; i < 0x13; i++) {
            if (ally(i, o->x28)) n += fn_800ab4c8(D_8038ca98, i);
        }
        break;
    case 3:
        n = fn_8006a218(D_8035b330, o->x28)->x30->xc;
        break;
    default:
        return 0;
    }
    return o->x20 >= n ? 0 : n - o->x20;
}

