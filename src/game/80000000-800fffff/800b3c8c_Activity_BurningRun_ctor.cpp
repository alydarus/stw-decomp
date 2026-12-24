/* Activity_BurningRun_ctor @ 800b3c8c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" void *SoundTables_PickCharacterSound(Character *, int);
extern "C" void fn_801806ac(void *, void *);
extern "C" void FxHandle_play(void *, void *);
struct L { int a; unsigned int b; Bits8 f; char p[3]; int c; L() : a(0), b(0) { f.b0 = 0; c = 0; } };
struct Activity_BurningRun : Activity {
    Character *x10; int x14; char p18[0x20 - 0x18]; int x20; L l;
    Activity_BurningRun(Character *o, Character *b); void PickTurn(); virtual void d0();
};
Activity_BurningRun::Activity_BurningRun(Character *o, Character *b) : Activity(o, 0xbe), x10(0) {
    o->state30c.b0 = 1;
    fn_801806ac(&l, SoundTables_PickCharacterSound(o, 0x1e));
    if (l.b) FxHandle_play(&l, &o->pos);
    f2 = 0;
    f1 = 0;
    f3 = 1;
    x10 = b;
    if (b) x14 = b->uid;
    if (!o->flags234.b0) {
        if (o->char_type == 0x15) {
            x20 = 1;
            o->flags239.b0 = 0;
        } else {
            x20 = 0;
        }
        loop(o, 0x17);
        PickTurn();
    }
}
void use_d(Character *o, Character *b) { new Activity_BurningRun(o, b); }
