/* 80242a4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__17MinataurSnortPoolFPv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Starts one effect of the kind 80193aec calls "minataur snort" (type 0x1b); called by 801952e8, which puts the result into
   the effect table. Effect is the entry of that table (80194014). The pool fields follow the init 80242578. */
#include "match/ctx.h"
struct Item { char p[0x20]; int id; };
struct Effect { int type; int id; void *system; };
extern "C" void MinataurSnortEffect_Start(Item *, void *, void *);
struct MinataurSnortPool {
    char p0[4];
    u8 capacity, count;
    Item *items;
    Item **active;
    char blocks[0x1c];
    char sprite[0x1c];
    Effect Start(void *settings);
};
Effect MinataurSnortPool::Start(void *settings) {
    Effect effect;
    effect.type = -1;
    effect.id = 0;
    effect.system = 0;
    if (count < capacity) {
        MinataurSnortEffect_Start(active[count], settings, sprite);
        effect.id = active[count]->id;
        effect.system = this;
        effect.type = 0x1b;
        count++;
    }
    return effect;
}
