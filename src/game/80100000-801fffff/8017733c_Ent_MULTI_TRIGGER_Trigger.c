/* 8017733c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_MULTI_TRIGGER_Trigger */
#include "match/ctx.h"
typedef unsigned char u8;
extern char sda13_m6630;
extern char D_8035b330[];
typedef struct { char p[0x14]; unsigned count; int *ids; char q[0x20 - 0x1c]; int mode; unsigned next; } O;
extern u8 Entity_is_enabled(O *);
extern int Rng_int(void *, int);
extern void EntityManager_trigger(void *, int, void *);
void Trigger__17Ent_MULTI_TRIGGERFP15EntityInterface(O *o, void *a) {
    if (Entity_is_enabled(o)) {
        int v = 0;
        unsigned idx;
        switch (o->mode) {
        case 0:
            idx = o->next;
            v = o->ids[idx];
            o->next = (idx + 1) % o->count;
            break;
        case 1:
            v = o->ids[Rng_int(&sda13_m6630, o->count - 1)];
            break;
        }
        EntityManager_trigger(D_8035b330, v, a);
    }
}
