/* 800b3178 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__19Activity_ZombieRiseFP9CharacterP9CharacterUcUc */
//CPP
#include "match/ctx.h"

#include "match/FP/act1t/act1.h"
struct L { int a; unsigned int b; B8 f; char p[3]; int c; L() : a(0), b(0) { f.b0 = 0; c = 0; } };
struct Activity_ZombieRise : Activity {
    int x10; L l;
    Activity_ZombieRise(Character *o, Character *a, unsigned char b, unsigned char c);
    void StartGetUp(unsigned char c); void StartRising(Character *a, unsigned char b);
    virtual void d0();
};
Activity_ZombieRise::Activity_ZombieRise(Character *o, Character *a, unsigned char b, unsigned char c) : Activity(o, 0xbd) {
    bf().b3 = 0;
    bf().b4 = 0;
    bf().b2 = 0;
    x10 = -1;
    o->f236.b2 = 0;
    o->f236.b5 = 1;
    if (o->char_type == 0x14 || o->char_type == 0x28) StartGetUp(c);
    else StartRising(a, b);
}
void use_d(Character *o, Character *a, unsigned char b, unsigned char c) { new Activity_ZombieRise(o, a, b, c); }
