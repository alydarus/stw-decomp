/* 80144bcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Choose__12AttackModuleFP7Attacks */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Attacks;
struct AttackModule {
    char p0[0x7c];
    int choice;
    u8 Choose(Attacks *);
};
extern "C" {
u8 fn_80144c2c(AttackModule *, Attacks *);
u8 fn_80144d90(AttackModule *, Attacks *);
u8 fn_80145e98(AttackModule *, Attacks *);
}
u8 AttackModule::Choose(Attacks *attacks) {
    switch (choice) {
    case 1:
        return fn_80144c2c(this, attacks);
    case 2:
        return fn_80144d90(this, attacks);
    case 3:
        return fn_80145e98(this, attacks);
    }
    return 0;
}
