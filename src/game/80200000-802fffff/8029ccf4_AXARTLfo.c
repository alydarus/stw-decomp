/* AXARTLfo @ 8029ccf4  EXACT GC/1.2.5n -O4,p -inline auto -fp_contract on -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5, reviewed with Codex) */
/* The SDK names and layout come from axart.h. The index and sample updates overlap the public Twilight Princess
   AXARTLfo reconstruction and follow the GC loads and stores at 8029cd38-8029cd74. Length is unchecked.
   At 8029cd2c the full float is subtracted from itself before the conversion at 8029cd34, even for fractional counts.
   Reusing one f32 fits the 0x18 frame at 8029ccfc. A separate product preserves the two operations at 8029cd88/8c
   with the options of 8029cf3c. The local is inferred, as an inline product also matches with contraction off. */
#include "refs/tp/libs/dolphin/include/dolphin/axart.h"

void AXARTLfo(AXART_LFO* lfo) {
    f32 samples;

    lfo->counter += lfo->delta;

    if (lfo->counter >= 1.0f) {
        samples = lfo->counter;

        lfo->counter -= samples;
        lfo->sampleIndex += (u32)samples;
        lfo->sampleIndex %= lfo->length;
        lfo->sample1 = lfo->sample;
        lfo->sample = lfo->lfo[lfo->sampleIndex];
    }

    samples = lfo->counter * (lfo->sample1 - lfo->sample);
    lfo->output = lfo->sample1 - samples;
}
