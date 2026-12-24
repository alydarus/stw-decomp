/* 801ede80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerState_add_hit_to_meter; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct R { char p[0x60]; float t[6][3]; char pad[8]; int a[6]; } R;
typedef struct E { char p[0xbc]; R *progress; char pc0[0x254 - 0xc0]; int activity_id; char p258[0x5f4 - 0x258]; int weapon_kind; } E;
typedef struct O { char p[0x20]; E *owner; } O;
extern unsigned __cvt_fp2unsigned(float);
extern void PowerMeter_add(O *, unsigned);
void PowerState_add_hit_to_meter(O *o, unsigned a) {
    E *e = o->owner;
    int s = e->activity_id;
    if (s == 0x20 || s == 0x24 || s == 0x2b) {
        R *b = e->progress;
        u8 k;
        int i = e->weapon_kind;
        unsigned n;
        if (i >= 6) i = 0;
        k = b->a[i];
        if (k >= 3) k = 0;
        n = __cvt_fp2unsigned((float)a / b->t[i][k]);
        if (n > 0x50) n = 0x50;
        PowerMeter_add(o, n);
    }
}

