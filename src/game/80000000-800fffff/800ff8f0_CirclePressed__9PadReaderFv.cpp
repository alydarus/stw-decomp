/* CirclePressed__9PadReaderFv @ 800ff8f0  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Frontend::Update calls PadReader::CirclePressed at 800eea00 for CIRCLE (events 802fa9ef).
   Pad tables 80385970/80385940 as in 8028d224, button set in current frame only. */
//CPP
#include "match/ctx.h"

struct Bits {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
};
struct PadState {
    Bits buttons[2];
    char x2[10];
};
extern "C" PadState D_80385970[4], D_80385940[4];

struct Input { int *pad; };
struct PadReader {
    Input *input;
    u8 CirclePressed();
};

u8 PadReader::CirclePressed() {
    u8 result = 0;
    int index = *input->pad;
    if (D_80385970[index].buttons[0].b5) {
        if (!D_80385940[index].buttons[0].b5) result = 1;
    }
    return result;
}
