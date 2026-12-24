/* 801cff30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnCharacterCross__19Ent_SPATIAL_TRIGGERFPv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
extern char D_TBL[0x80];
extern "C" void EntityManager_trigger(void *, int, void *);
extern "C" void fn_80066840(void *);
struct Tb { char p[0x40]; float x40; };
extern Tb D_TB;
struct Ent_SPATIAL_TRIGGER {
    char p0[4]; u16 x4; char p6[0x16]; u8 x1c; char p1d[0x2b]; void *x48; void *x4c; char p50[0x14]; void *x64; float x68;
    void OnCharacterCross(void *a);
};
void Ent_SPATIAL_TRIGGER::OnCharacterCross(void *a) {
    if (x1c == 0) {
        if (x48 != 0) x64 = a;
        else EntityManager_trigger(D_TBL, x4, a);
        if (x48 != 0 || x4c != 0) {
            fn_80066840(this);
            x68 = D_TB.x40;
        }
    }
}
