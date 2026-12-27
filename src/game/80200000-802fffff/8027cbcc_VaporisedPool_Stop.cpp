/* VaporisedPool_Stop @ 8027cbcc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x18 of the class table 8033f91c. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
/* lets one particle go and takes it off the live list; fields as in 8027cad8 */
struct Slot { f32 x, y, z; int w; };
struct Em {
    Slot *buf;
    u16 x4, idx;
    int &tag() { return buf[idx].w; }
};
struct Particle { char p0[0x34]; Em *entry; void *host; };
struct Pool { char p0[6]; u16 n; Particle *items; Particle **e;
    void Remove(int index) {
        for (int i = 0; i < n; i++) {
            if (e[i] == &items[index]) {
                n--;
                if (i != n) {
                    Particle *t = e[n];
                    e[n] = e[i];
                    e[i] = t;
                }
                break;
            }
        }
    }
};
struct VaporisedPool : EffectPool {    /* its class table, 8033f91c, is written with this source */
    virtual void Stop(int index);                                 /* 8027cbcc */
};
void VaporisedPool::Stop(int index) {
    Pool *l = (Pool *)this;
    l->items[index].entry->tag() = -1;
    l->Remove(index);
}
