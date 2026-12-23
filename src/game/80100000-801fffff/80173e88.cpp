/* 80173e88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80173e88 */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct E;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void v3(char *, E *); virtual void v4(char *); virtual void v5(); virtual u8 v6(); };
struct E { char p[0x14]; char x14[0x184]; float anim_time; char p19c[0x1ac - 0x19c]; int anim_id; };
struct N { W *x0; int x4; char p8[4]; N *xc; };
struct O { char p[0x20]; E *x20; F8 f24; char p25[7]; W *x2c; N *x30; char p34[4]; int x38; int x3c; };
extern "C" E *sda_m7708;
extern "C" void *D_8031c408[];
extern "C" u8 fn_801740f8(O *);
extern "C" void fn_8015f5bc(void *);
extern "C" void FindActor__15AnimSoundEntityFv(O *);
extern "C" void fn_80173e88(O *o);
void fn_80173e88(O *o) {
    if (o->x3c > 0) {
        o->x3c--;
        return;
    }
    if (o->f24.a0) o->x20 = sda_m7708;
    if (o->x20) {
        if (fn_801740f8(o)) {
            N *n;
            o->x38 = o->x20->anim_id;
            o->f24.a1 = 1;
            fn_8015f5bc(D_8031c408[o->x38]);
            if (o->x2c && o->x2c->v6()) o->x2c->v5();
            o->x2c = 0;
            for (n = o->x30; n; n = n->xc) {
                if (o->x38 == n->x4) {
                    o->x2c = n->x0;
                    break;
                }
            }
            if (o->x2c) o->x2c->v3(o->x20->x14, o->x20);
        }
        if (o->x2c) o->x2c->v4(o->x20->x14);
        if (o->x20->anim_time >= 0.10000000149011612f) o->f24.a1 = 0;
    } else {
        FindActor__15AnimSoundEntityFv(o);
    }
    o->x3c = 3;
}
