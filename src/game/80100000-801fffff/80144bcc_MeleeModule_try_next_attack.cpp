/* 80144bcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func try_next_attack__11MeleeModuleFP7Attacks */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Attacks;
struct MeleeModule {
    char p0[0x7c];
    int choice;
    u8 try_next_attack(Attacks *);
};
extern "C" {
u8 MeleeModule_try_attack_longest_first(MeleeModule *, Attacks *);
u8 MeleeModule_try_attack_shortest_first(MeleeModule *, Attacks *);
u8 MeleeModule_try_attack(MeleeModule *, Attacks *);
}
u8 MeleeModule::try_next_attack(Attacks *attacks) {
    switch (choice) {
    case 1:
        return MeleeModule_try_attack_longest_first(this, attacks);
    case 2:
        return MeleeModule_try_attack_shortest_first(this, attacks);
    case 3:
        return MeleeModule_try_attack(this, attacks);
    }
    return 0;
}
