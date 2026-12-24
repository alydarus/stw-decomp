/* Video_SetFrameRate @ 80072fc8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Sets the frame rate: 50 (second parameter 0) or 60, as a byte at 0x80477c84 and a float at 0x80477c80, then the
 * frame time 1/rate (0x80478758), its square (0x8047875c) and 15, 20 and 7 frames' worth of time (0x80478760,
 * 0x80478764, 0x80478768).
 * Written from the binary (no twin with this shape). The callers (demo_Init) pass the object at 0x80360434 first,
 * a this pointer the body never reads; it is kept so the prototype matches the calls.
 * GC 80072fd8 stb r0, -0x7ffc(r13) references D_80477c84; the unit uses the frame-rate byte.
 * GC 80072fdc stfs f0, -0x8000(r13) references D_80477c80; the unit uses the floating-point frame rate.
 * GC 80073010 stfs f3, -0x7528(r13) references D_80478758; the unit writes the frame time.
 * GC 8007302c stfs f1, -0x7524(r13) references D_8047875c; the unit writes the squared frame time.
 * GC 80073018 stfs f2, -0x7520(r13) references D_80478760.
 * GC 80073020 stfs f1, -0x751c(r13) references D_80478764.
 * GC 80073028 stfs f0, -0x7518(r13) references D_80478768.
 */
#include "match/ctx.h"

extern "C" {

extern f32 D_80477c80;
extern u8 D_80477c84;
extern f32 D_80478758;
extern f32 D_8047875c;
extern f32 D_80478760;
extern f32 D_80478764;
extern f32 D_80478768;

void Video_SetFrameRate(void *o, int hz60) {
    if (hz60 == 0) {
        D_80477c84 = 50;
        D_80477c80 = 50.0f;
    } else {
        D_80477c84 = 60;
        D_80477c80 = 60.0f;
    }
    D_80478758 = 1.0f / D_80477c80;
    D_8047875c = D_80478758 * D_80478758;
    D_80478760 = 15.0f / D_80477c80;
    D_80478764 = 20.0f / D_80477c80;
    D_80478768 = 7.0f / D_80477c80;
}
}
