/* 801d41a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d41a4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0xa]; u8 b0a; char pb; } E;
typedef struct { char p[0x1c]; u8 b1c; char p1d; u8 b1e; } P;
typedef struct { char p[0x44]; short h44; char p46; u8 b47; char p48[8]; u32 x50; char p54[4]; u8 b58; char p59[0x304 - 0x59]; P **x304; u32 x308; char p30c[0xb04 - 0x30c]; E *xb04; u32 xb08; } O;
extern const int sda_m6878;
extern void fn_801d4394(O *, P *);
extern void fn_801d45fc(O *, P *);
extern void fn_801d42a4(O *);
void fn_801d41a4(O *o) {
    u32 i;
    u32 j;
    o->h44 = sda_m6878;
    if (o->xb08) {
        o->b47 = 200;
        for (i = 0; i < o->xb08; i++) {
            if (o->xb04[i].b0a < o->b47) o->b47 = o->xb04[i].b0a;
        }
        o->b47 += 2;
        for (j = 0; j < o->x308; j++) {
            P *p = o->x304[j];
            if (p->b1e) {
                if (p->b1c == 3) fn_801d4394(o, p);
                else fn_801d45fc(o, p);
            }
        }
        if (o->b58 && o->x50 == 0) fn_801d42a4(o);
    }
}
