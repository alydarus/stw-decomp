/* 80047150 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80047150 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[6]; unsigned short h6; char q[0x233 - 8]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char r[0x580 - 0x234]; int x580; } O;
extern char D_803c76ec[];
extern void fn_801b77f0(void *, O *);
void fn_80047150(O *o) {
    o->a = 1;
    o->d = 1;
    o->h6 = 0;
    o->x580 = 0;
    fn_801b77f0(D_803c76ec + 0x6c, o);
    fn_801b77f0(D_803c76ec + 0x3a8, o);
    fn_801b77f0(D_803c76ec + 0x6e4, o);
    fn_801b77f0(D_803c76ec + 0xb04, o);
}
