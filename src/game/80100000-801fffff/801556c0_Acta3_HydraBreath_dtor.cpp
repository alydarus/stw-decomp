/* Acta3_HydraBreath_dtor @ 801556c0  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
/* Class table 80323998: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "match/ai_character.h"
extern "C" {
extern char *sda13_m69c0;
/* destructor of the Hydra head hit-react activity: frees its handle (+0x18), tells the boss object (80155e18,
 * 8014abe8) and clears the owner's battle mode */
void HydraHeads_RaiseAllHeads(void *);
void *HydraHeads_Get(void);
void Hydrafires_Stop(void *, s32 *);
}
struct Acta3_HydraBreath : Activity {
    u8 x10[8];
    s32 fire;
    virtual ~Acta3_HydraBreath();
    virtual void Update();       /* 801551b8 */
    virtual void AnimEnded();    /* 801555d4 */
};
Acta3_HydraBreath::~Acta3_HydraBreath() {
    Character *o;
    Character *o2;

    o = owner;
    o->flags233.b6 = 1;
    o->flags233.b7 = 0;
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    if (fire != -1) {
        Hydrafires_Stop(sda13_m69c0 + 0x158, &fire);
    }
    HydraHeads_RaiseAllHeads(HydraHeads_Get());
    o2 = owner;
    o2->health.mode = 0;
}
