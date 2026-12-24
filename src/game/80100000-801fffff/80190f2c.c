/* 80190f2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80190f2c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x20]; int x20; } T;
typedef struct { char p[0x194]; T *x194; char q[0x1b1 - 0x198]; u8 b1b1; } O;
extern u8 FUN_800669d8(O *);
extern void fn_801910e0(O *, unsigned);
extern void fn_801911f4(O *, int);
extern u8 fn_80191a08(O *);

void fn_80190f2c(O *o, unsigned a) { if (FUN_800669d8(o)) { if (!o->b1b1) { switch (fn_80191a08(o)) { case 0: { unsigned v = o->x194->x20; if (v == 0) fn_801910e0(o, a); else if (v == a) fn_801911f4(o, a); } } } } }
