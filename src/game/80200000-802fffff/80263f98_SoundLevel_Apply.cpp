/* 80263f98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundLevel_Apply */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Voice {
    char p0[0x58];
    u32 x58;    /* low three bits: index into the table of 8 at 0x8044ab24 */
    char p5c[0x2c];
};
struct Stream : Voice {
    int x88;
};
struct Level {
    int x0;
    float x4;
};
extern "C" {
void SoundVoice_ApplyLevel(Voice *);
extern float D_8033e250[];
}
/* the unit's own globals, 0x80449aa0..0x8044ab64: 801580e0 and 801fdac0 use them from other files */
Stream D_80449aa0;
Stream D_80449b2c[2];
Voice D_80449c44[4];
Voice D_80449e64[0x18];
Level D_8044ab24[8];
extern "C" void SoundLevel_Apply(Level *level) {
    u32 i;
    float f = level->x4;
    int k = level - D_8044ab24;
    Stream *first = &D_80449aa0;    /* r5: addi at 0x80263fbc, used at 0x80263fc8 and 0x80263ffc */
    D_8033e250[k] = (3.0f * (f * f) + f) / 4.0f;
    if (k == (first->x58 & 7)) SoundVoice_ApplyLevel(first);
    for (i = 0; i < 2; i++)
        if (k == (D_80449b2c[i].x58 & 7)) SoundVoice_ApplyLevel(&D_80449b2c[i]);
    for (i = 0; i < 4; i++)
        if (k == (D_80449c44[i].x58 & 7)) SoundVoice_ApplyLevel(&D_80449c44[i]);
    for (i = 0; i < 0x18; i++)
        if (k == (D_80449e64[i].x58 & 7)) SoundVoice_ApplyLevel(&D_80449e64[i]);
}
