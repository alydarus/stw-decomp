/* Actcd_TurnToStone_ctor @ 800b5460  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/FP/bitf1t/act1a.h"
extern "C" int sda_m6630;
extern "C" char D_803c8678[], D_80358f58[];
extern "C" void Burns_RemoveCharacter(void *, Character *);
extern "C" void ActiveCharacters_TurnToStone(void *, Character *);
struct Actcd_TurnToStone : Activity {
    int x10; float x14; float x18; int x1c; int x20; unsigned char x24; char p25[0x2c - 0x25]; int x2c;
    Actcd_TurnToStone(Character *o, Character *u, float f, int a, unsigned char b, unsigned char c);
    void Start(unsigned char b, unsigned char c);
    virtual void d0();
};
Actcd_TurnToStone::Actcd_TurnToStone(Character *o, Character *u, float f, int a, unsigned char b, unsigned char c) : Activity(o, 0xcd) {
    f2 = 0;
    f1 = 0;
    f4 = 0;
    o->state30c.b6 = 1;
    o->state30c.b0 = 1;
    x14 = f;
    x1c = a;
    x18 = Rng_float((Rnd *)&sda_m6630);
    x20 = o->health.hp;
    Start(b, c);
    if (o->flags239.b7 || o->flags239.b6) {
        if (o->flags239.b6 && o->health.stats->flags78.b2) x10 = 4;
        else Burns_RemoveCharacter(D_803c8678, o);
    }
    if (!o->flags23a.b6) {
        x24 = o->alliance_group;
        x2c = o->char_type;
        o->flags23a.b6 = 1;
        ActiveCharacters_TurnToStone(D_80358f58, o);
    }
}
void use_d(Character *o, Character *u, float f, int a, unsigned char b, unsigned char c) { new Actcd_TurnToStone(o, 0, f, a, b, c); }
