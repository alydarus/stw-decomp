/* 801d9bc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9bc8 */
#include "match/ctx.h"
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { F8 f; char p1[7]; int x8; } FB;
typedef struct { char p[0x10c]; void *x10c; } C;
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0x24c - 0x20]; FB x24c; char p258[0x2d8 - 0x258]; int x2d8; int x2dc; char p2e0[0x548 - 0x2e0]; C *x548; char p54c[0x5fe - 0x54c]; u8 b5fe; } E;
typedef struct { char p[0x20]; E *x20; char p24[0x6c - 0x24]; float x6c; char p70[4]; float x74; char p78[4]; char x7c[8]; int x84; } O;
extern u8 fn_800edea0(int *, float *, int, float);
extern u8 fn_8012be0c(void *, int);
extern void fn_800223bc(FB *, char *, int);
void fn_801d9bc8(O *o) {
    E *e = o->x20;
    if (e->x24c.f.a2 || e->x24c.f.a1) {
        if (fn_800edea0(&e->x2d8, &o->x6c, 16, 0.3f)) {
            u8 in;
            float k = 1.0f;
            e = o->x20;
            if (e->x14 < o->x6c - k || e->x14 > o->x6c + k) in = 0;
            else if (e->x1c < o->x74 - k || e->x1c > o->x74 + k) in = 0;
            else in = 1;
            if (in) {
                if (e->x548->x10c != 0) {
                    if (!fn_8012be0c(e->x548->x10c, 0)) o->x20->b5fe++;
                } else {
                    FB *f = &e->x24c;
                    if (f->f.a2 && f->x8 != 0x60) fn_800223bc(f, o->x7c, o->x84);
                }
            } else {
                e->x2d8 = 0xd3;
                e->x2dc = 0;
            }
        }
    }
}
