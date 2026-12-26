/* 801cc1d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc2_BombOrRapidFire_dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801cc51c dispatches by phase at +0x18, calling 801cc26c in phase 2. At 801cc45c a null target skips 801f7104,
 * but 801cc47c still sets bit 7 at +0x25. */
/* Class table 8032fec4: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" {
extern char D_803d5988[];
extern void EffectSet_stop_volley(void *);
extern void EffectSet_stop_bomb(void *);
}
struct Actc2_BombOrRapidFire : Activity {
    char gap[0x18 - 0x10];
    int phase;
    char pad1c[0x25 - 0x1c];
    u8 b7 : 1;
    virtual ~Actc2_BombOrRapidFire();
    virtual void Update();       /* 801cc51c */
    virtual void AnimEnded();    /* 801cc740 */
};
Actc2_BombOrRapidFire::~Actc2_BombOrRapidFire() {
    switch (phase) {
    case 2:
        if (b7) {
            EffectSet_stop_volley(D_803d5988);
        }
        break;
    case 1:
        EffectSet_stop_bomb(D_803d5988);
        break;
    case 0:
    case 3:
        break;
    }
}
