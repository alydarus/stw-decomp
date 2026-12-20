/* 8007515c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007515c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xd8]; int xd8; } O;
extern char D_802ef4d8[];
extern void fn_800071d0(void);
extern int fn_80007678(int);
extern int fn_80008d10(int);
extern void fn_8007bad8(const char *, ...);
extern void fn_80268f30(void), fn_8026918c(void), fn_80269184(void);
void fn_8007515c(O *o, u8 f) {
    u8 ok;
    unsigned r;
    fn_800071d0();
    ok = fn_80007678(0x4000) != 0;
    r = fn_80008d10(1);
    if (!ok) { fn_8007bad8(D_802ef4d8 + 0x21f); for (;;) {} }
    else if (r != 1) { fn_8007bad8(D_802ef4d8 + 0x260); for (;;) {} }
    else fn_8007bad8(D_802ef4d8 + 0x2a6);
    fn_80268f30();
    if (!f) {
        fn_8026918c();
        o->xd8 = 0;
    }
    fn_80269184();
}
