/* fn_80073034 @ 80073034  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra) */
/* GC 8007306c/74/8c registers the existing destructor at 800730dc with the 12-byte record at 80360428. */
/* Static initialiser of the unit (catalogue name kept; the __sinit symbol comes from the file name, PR #16), written
 * as C++ globals in layout order like fn_80015760 / 8028970c: the two shared-header halfwords 0x7fff/0x4000 at
 * r13-0x7530/-0x752c (only touched here, so static), the 0x14-byte object at 80360434 (byte +8, floats +0xc, +0,
 * +4, +0x10 written in that order by its constructor, 80073078..88; destructor 800730dc registered with 802c2f24
 * and 80360428), then five floats derived from the rate at r13-0x8000, read by other units (e.g. 80011710).
 * The setter Video_SetFrameRate recomputes the same five values in the same order (80072ff4..8007302c). They are
 * initialised in layout order (+0, +4 = square of the first, +8, +0xc, +0x10); the scheduler stores the square last.
 * Constants are the DOL's .sdata2 values (ruling #6): 1.0, 0.0, 1/60, 15, 20, 7. */
#include "match/ctx.h"

struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};

#include "refs/tp/libs/PowerPC_EABI_Support/Runtime/Inc/NMWException.h"

struct DT;
extern "C" DT *FrameTime_dtor(DT *, short);
static DestructorChain D_80360428;

struct DT {
    f32 x0;
    f32 x4;
    u8 x8;
    f32 xc;
    f32 x10;
    DT()
    {
        x8 = 0;
        xc = 1.0f;
        x0 = 0.0f;
        x4 = 1.0f / 60.0f;
        x10 = 1.0f / 60.0f;
        __register_global_object(this, reinterpret_cast<void *>(FrameTime_dtor), &D_80360428);
    }
};

extern f32 sda_m8000;

static H16 sda_m7530(0x7fff);
static H16 sda_m752c(0x4000);
DT D_80360434;
f32 sda_m7528 = 1.0f / sda_m8000;
f32 sda_m7524 = sda_m7528 * sda_m7528;
f32 sda_m7520 = 15.0f / sda_m8000;
f32 sda_m751c = 20.0f / sda_m8000;
f32 sda_m7518 = 7.0f / sda_m8000;
