/* CharacterLighting_Reset @ 800e23d8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * Xbox pair 0xf36b0: clears +4, copies the owner's position vector (owner +0, vector +0x14; Xbox four dword moves from
 * +0x20), raises y by 1.2, asks the world (D_80478748; Xbox ecx = [0x31a4a0]) about that point against the table at
 * D_8035a138 + 4, then sets +5 and the float +8 to (1, 1.0) or (0, sda_m7e6c), and clears the 0x80 bit of the
 * subobject at +0x10 (Highlight_Stop; inline on the Xbox, 0xf371e).
 * Callees as the binary shows (#14): the GC call at 0x800e2438 sets only r3..r5 (the Xbox pushes two arguments with
 * ecx) and tests the low byte of the result (clrlwi.; Xbox test al, al); Highlight_Stop writes +0x14 of its argument.
 * Grey-area call: sda_m7e6c is declared const. Evidence: the DOL only ever loads it (lfs at 0x800e2264, 0x800e22a0,
 * 0x800e23ac, 0x800e245c; no store to r13-0x7e6c anywhere), and the load is scheduled above the stb to +5. */
/* GC 80072a70 saves incoming f3 into the fourth stack component inside 800729fc; this caller supplies only the receiver and two pointers (Xbox 0xf36ea..0xf3709). */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct Sub { char p0[0x14]; u8 x14; };
struct O {
    Character *x0;
    u8 x4;
    u8 x5;
    char p6[2];
    f32 x8;
    char pc[4];
    Sub highlight;
};

extern "C" void *D_80478748;
extern "C" const f32 sda_m7e6c;
extern "C" char D_8035a138[];
extern "C" u8 Grid_CanCameraSee(void *world, V4 *pos, const void *b);
extern "C" void Highlight_Stop(Sub *s);

extern "C" void CharacterLighting_Reset(O *o)
{
    o->x4 = 0;
    V4 p = o->x0->pos;
    p.y += 1.2f;
    if (Grid_CanCameraSee(D_80478748, &p, D_8035a138 + 4)) {
        o->x5 = 1;
        o->x8 = 1.0f;
    } else {
        o->x5 = 0;
        o->x8 = sda_m7e6c;
    }
    Highlight_Stop(&o->highlight);
}
