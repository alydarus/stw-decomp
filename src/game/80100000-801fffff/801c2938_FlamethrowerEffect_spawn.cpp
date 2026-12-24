/* 801c2938 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func spawn__18FlamethrowerEffectFPv; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c29e4 stores the array index at +0x1c. This function returns it alongside the pool and type 0x13.
 * 801c2464 copies a 0x1c-byte config record to pool +0x2c. 801c2980 passes that address in r5. */
#include "match/ctx.h"

struct Item {
    char pad[0x1c];
    int index;
};

struct FlamethrowerEffect;
struct Ret {
    int type;
    int index;
    FlamethrowerEffect *pool;
};

extern "C" void Flamethrower_start(Item *, void *, void *);

struct FlamethrowerEffect {
    char pad[4];
    u8 cap;
    u8 count;
    char pad6[2];
    Item *base;
    Item **items;
    char pad10[0x2c - 0x10];
    char config[0x1c];

    Ret spawn(void *arg);
};

Ret FlamethrowerEffect::spawn(void *arg) {
    Ret result;
    result.type = -1;
    result.index = 0;
    result.pool = 0;
    if (count < cap) {
        Flamethrower_start(items[count], arg, config);
        result.index = items[count]->index;
        result.pool = this;
        result.type = 0x13;
        count++;
    }
    return result;
}
