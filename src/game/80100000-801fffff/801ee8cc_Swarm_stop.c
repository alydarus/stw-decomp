/* Swarm_stop @ 801ee8cc  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ee68c sets Squad.active at +0xf4. GC 801ee918 ends the same effect on channel 1 of three (80073fb8). */
#include "match/ctx.h"

typedef struct Squad {
    char p0[0xf4];
    u8 active;
} Squad;

typedef struct Channel {
    char p0[0x750];
} Channel;

extern Channel D_803d6c24[3];
void Plasma_StopSwarmLinks(Channel *);

void Swarm_stop(Squad *squad) {
    if (squad->active) {
        Plasma_StopSwarmLinks(&D_803d6c24[1]);
        squad->active = 0;
    }
}
