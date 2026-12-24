/* 8006b350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_change_level */
#include "match/ctx.h"
#include "match/input_device.h"
typedef struct { char p[0xa]; u8 b; } O;
extern InputHolder D_80365d8c;
extern char D_80361984[];
extern char D_802edc2c[];
extern void Rumble_Stop(void *);
extern void PadInputs_Update(void *, int);
extern void *Sections_Get(void *, void *);
extern void Sections_Queue(void *, void *);
void EntityManager_change_level(O *o, void *v) {
    InputDevice *d = &D_80365d8c.device;
    o->b = 1;
    Rumble_Stop(&d->move);
    PadInputs_Update(d, 0);
    Sections_Queue(D_80361984, Sections_Get(D_80361984, &D_802edc2c[0x931]));
    Sections_Queue(D_80361984, v);
}
