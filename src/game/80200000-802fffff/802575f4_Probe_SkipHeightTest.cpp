/* Probe_SkipHeightTest @ 802575f4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall, slot=(off-8)/4 */
typedef unsigned char u8;
#include "match/camera_probe.h"
#include "include/shared/character.h"
/* whom the camera follows; character is set when that is one */
struct ProbeTarget { virtual u8 s0(); virtual u8 s1(); virtual u8 s2(); virtual u8 s3(); virtual u8 s4(); virtual u8 s5(); virtual u8 s6();
 virtual u8 s7(); virtual u8 s8(float); 
    char p4[0x20 - 4];
    Character *character;    /* 0x20 */
};
/* no test while the target answers yes to s8 or has flags234.b0 */
extern "C" int Probe_SkipHeightTest(Probe *probe) {
    if (probe->time < probe->next_height_test) return 1;
    ProbeTarget *target = ((ProbedCamera *)probe->orbit->camera)->target;
    if (target->s8(0.01f) != 0) return 1;
    Character *character = ((ProbedCamera *)probe->orbit->camera)->target->character;
    if (character != 0 && character->flags234.b0) return 1;
    return 0;
}
