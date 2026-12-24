/* 801c06c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func spawn__15BloodgushEffectFPv; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c0770 stores the array index at +0x50. This function returns it alongside the pool and type 0x16.
 * 801c0208 copies a 0x1c-byte config record to pool +0x2c. 801c070c passes that address in r5.
 * 801c0a40 forwards the second argument to 801c1e24, which reads the parameter block through it. */
#include "match/ctx.h"

struct Item {
    char pad[0x50];
    int index;
};

struct BloodgushEffect;
struct Ret {
    int type;
    int index;
    BloodgushEffect *pool;
};

struct Params;
extern "C" void Bloodgush_start(Item *, const Params *, void *);

struct BloodgushEffect {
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

Ret BloodgushEffect::spawn(void *arg) {
    Ret result;
    result.type = -1;
    result.index = 0;
    result.pool = 0;
    if (count < cap) {
        Bloodgush_start(items[count], reinterpret_cast<const Params *>(arg), config);
        result.index = items[count]->index;
        result.pool = this;
        result.type = 0x16;
        count++;
    }
    return result;
}
