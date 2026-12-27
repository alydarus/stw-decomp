/* 800e3b34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UpdateAll__8TrackSetFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Track;
extern "C" void LadonEmitter_DrawSprites(Track *);
struct TrackSet {
    char p0[5];
    u8 count;
    char p6[6];
    Track **track;
    void UpdateAll();
};
void TrackSet::UpdateAll() {
    for (u8 i = 0; i < count; i++) LadonEmitter_DrawSprites(track[i]);
}
