/* 8027abcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__13HydrafirePoolFPv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Pool layout from its set-up function 8027a6f8: capacity +4 and count +5 (bytes), an array of 0xbb4-byte items at
 * +8 and an array of item pointers at +0xc. 8027ac78 stores each item's position in the array at item +0x20. The
 * result is the 12-byte Effect (type, id, system) that 801956f0 takes from this function and 80195584 from its
 * twin. */
//CPP
#include "match/ctx.h"

struct Item { char p0[0x20]; int index; };
struct Effect { int type; int id; void *system; };
extern "C" void HydrafireEffect_Start(Item *, void *, void *);
struct HydrafirePool {
    int x0;
    u8 capacity;
    u8 count;
    char p6[6];
    Item **active;
    char p10[0x2c - 0x10];
    char x2c[4];
    Effect Start(void *arg);
};
Effect HydrafirePool::Start(void *arg) {
    Effect effect;
    effect.type = -1;
    effect.id = 0;
    effect.system = 0;
    if (count < capacity) {
        HydrafireEffect_Start(active[count], arg, x2c);
        effect.id = active[count]->index;
        effect.system = this;
        effect.type = 0x1f;
        count++;
    }
    return effect;
}
