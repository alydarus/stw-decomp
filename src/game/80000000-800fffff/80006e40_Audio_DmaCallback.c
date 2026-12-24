/* Audio_DmaCallback @ 80006e40  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK AXARTServiceSounds();
M2C_UNK MIXUpdateSettings();

void Audio_DmaCallback(void) {
    MIXUpdateSettings();
    AXARTServiceSounds();
}
