/* 8025f860 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8025f860 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
typedef struct F8 { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct Q { char p0[0x52]; s16 max_health; } Q;
typedef struct E {
    char p0[0x23a];
    F8 flags23a;
    char p23b[0x310 - 0x23b];
    Q *stats;    /* Character+0x310: health.stats (Health in include/include/w6_types.h) */
    char p314[0x31a - 0x314];
    s16 hp;
} E;
typedef struct O {
    char p0[0x2c];
    E *x2c;
    char p30[0x44 - 0x30];
    float x44;
    char p48[0x58 - 0x48];
    int x58;
    char p5c[0x64 - 0x5c];
    int x64;
    char p68[0x7c - 0x68];
    F8 x7c;
} O;
extern E **sda_m62a8;
extern void fn_8025fa68(O *);
extern void fn_8025fad0(O *);
extern void fn_8025fb80(O *);

static inline int count_alive(void)
{
    E *e;
    E **l = sda_m62a8;
    int n = 0;
    int i;
    for (i = 0; i < 50; i++) {
        e = l[i];
        if (e && !e->flags23a.b1 && e->hp != 0)
            n++;
    }
    return n;
}

void fn_8025f860(O *o)
{
    int max;

    switch (o->x64) {
    case 0:
        if (count_alive() > 1) {
            max = o->x2c->stats->max_health;
            if (o->x2c->hp > max - 600)
                return;
        }
        if (!o->x7c.b4) {
            o->x58 = 5;
            o->x7c.b4 = 1;
        } else {
            o->x58 = 3;
            o->x64 = 1;
        }
        break;
    case 1:
        max = o->x2c->stats->max_health;
        if (o->x2c->hp > 0.666f * max) {
            fn_8025fa68(o);
        } else {
            o->x58 = 4;
            o->x64 = 2;
            o->x7c.b5 = 0;
        }
        break;
    case 2:
        if (!o->x7c.b5) {
            o->x58 = 4;
            break;
        }
        o->x64 = 3;
    case 3:
        max = o->x2c->stats->max_health;
        if (o->x2c->hp < 0.2f * max)
            o->x64 = 4;
        fn_8025fad0(o);
        break;
    case 4:
        fn_8025fb80(o);
        break;
    }
    o->x44 = 0.0f;
}
