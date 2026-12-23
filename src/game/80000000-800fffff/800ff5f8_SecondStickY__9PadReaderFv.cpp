/* SecondStickY__9PadReaderFv @ 800ff5f8  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Frontend::Update calls PadReader::SecondStickY at 800eeec0. PADStatus.substickY at +5, divisor -44 at 8047bfcc. */
//CPP
#include "match/ctx.h"

struct PADStatus {
    u16 button;
    s8 stickX, stickY;
    s8 substickX, substickY;
    char x6[6];
};
extern "C" PADStatus D_80385970[4];

struct Input { int *pad; };
struct PadReader {
    Input *input;
    float SecondStickY();
};

float PadReader::SecondStickY() {
    int index = *input->pad;
    return D_80385970[index].substickY / -44.0f;
}
