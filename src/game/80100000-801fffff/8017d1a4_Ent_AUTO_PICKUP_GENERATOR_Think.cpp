/* 8017d1a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Think__25Ent_AUTO_PICKUP_GENERATORFv */
//CPP
#include "match/as_ent_classes.h"

typedef unsigned char u8;
typedef signed char s8;
struct G { float x0; float x4; float x8; float xc; };
extern "C" G D_80360434;
extern "C" char sda_m6630;
extern "C" int Rng_int(char *, int);
struct Ent_AUTO_PICKUP_GENERATOR;
struct E { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(Ent_AUTO_PICKUP_GENERATOR *); };
/* the shared class with the member function of this file */
struct Ent_AUTO_PICKUP_GENERATOR : Shared_Ent_AUTO_PICKUP_GENERATOR {
    void Think();
};
void Ent_AUTO_PICKUP_GENERATOR::Think() {
    time_left -= D_80360434.x4;
    if (time_left <= 0.0f) {
        s8 i;
        time_left = period;
        if (next_marker >= marker_count) next_marker = Rng_int(&sda_m6630, marker_count - 1);
        for (i = 0; i < drops; i++) {
            ((E **)markers)[next_marker]->v4(this);
            next_marker++;
            if (marker_count > 2) next_marker += Rng_int(&sda_m6630, marker_count - 2);
            if (next_marker >= marker_count) next_marker -= marker_count;
        }
    }
}
