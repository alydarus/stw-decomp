/* 8028bbcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__9ParticlesFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* a hundred particles, see 0x8028b648; the one object is at 0x80455eec */
struct Particles {
    char p0[0x24];
    u8 active : 1, spawning : 1;
    void Stop();
};
void Particles::Stop() { active = 0; }
