/* 80053c74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80053c74 */
#include "match/ctx.h"
typedef unsigned char u8;
extern int sda13_m69c0;
extern int fn_80222874(int, void *);
extern int fn_802228c8(int, void *);
typedef struct { char p[0x54]; u8 b0 : 6, b1 : 1, b2 : 1; } X;
typedef struct { char p[0xb4]; unsigned xb4; char q[0x233 - 0xb8]; u8 b0 : 1, b1 : 1, b2 : 1, b3 : 5; char r[0x53c - 0x234]; void *x53c; X *x540; X *x544; } O;
int fn_80053c74(O *o) {
    if (o->x544) o->x544->b1 = 1;
    if (o->b0 || !o->x53c) return -1;
    if (o->xb4 & 0x10) return fn_802228c8(sda13_m69c0, o);
    return fn_80222874(sda13_m69c0, o);
}
