/* 8024590c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__19CharacterBreathPoolFPv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Starts one effect of the kind 80193aec calls "character breath" (type 0x1a); called by 80195414, which puts the result into
   the effect table. Effect is the entry of that table (80194014). The pool fields follow the init 80245448. */
#include "match/ctx.h"
struct Item { char p[0x24]; int id; };
struct Effect { int type; int id; void *system; };
extern "C" void CharacterBreathEffect_Start(Item *, void *, void *);
struct CharacterBreathPool {
    char p0[4];
    u8 capacity, count;
    Item *items;
    Item **active;
    char blocks[0x1c];
    char sprite[0x1c];
    Effect Start(void *settings);
};
Effect CharacterBreathPool::Start(void *settings) {
    Effect effect;
    effect.type = -1;
    effect.id = 0;
    effect.system = 0;
    if (count < capacity) {
        CharacterBreathEffect_Start(active[count], settings, sprite);
        effect.id = active[count]->id;
        effect.system = this;
        effect.type = 0x1a;
        count++;
    }
    return effect;
}
