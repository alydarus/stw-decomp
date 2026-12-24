/* Ent_SHRINE_ResolveLinks @ 80232c6c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_shrine.h"
typedef struct Flipbook { char p0[0x68]; } Flipbook;
extern struct { char p0[0x170]; Flipbook *flipbooks; } D_80359CE0;
void Ent_SHRINE_ResolveLinks(Ent_SHRINE *self) {
    self->model = &D_80359CE0.flipbooks[self->flipbook];
}
