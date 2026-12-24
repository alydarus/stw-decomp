/* 8006b350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006b350 */
#include "match/ctx.h"
#include "match/input_device.h"
typedef struct { char p[0xa]; u8 b; } O;
extern InputHolder D_80365d8c;
extern char D_80361984[];
extern char D_802edc2c[];
extern void fn_800894a4(void *);
extern void PadInputs_Update(void *, int);
extern int Sections_Get(void *, void *);
extern void Sections_Queue(void *, int);
void fn_8006b350(O *o, int v) {
    InputDevice *d = &D_80365d8c.device;
    o->b = 1;
    fn_800894a4(&d->move);
    PadInputs_Update(d, 0);
    Sections_Queue(D_80361984, Sections_Get(D_80361984, &D_802edc2c[0x931]));
    Sections_Queue(D_80361984, v);
}
