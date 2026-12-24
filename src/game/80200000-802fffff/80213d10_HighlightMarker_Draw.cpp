/* HighlightMarker_Draw @ 80213d10  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (which was permuter output). Calls DrawList_AddTransformed on
   the two halves (+0x0 and +0xc) of each of the three 0x54-byte parts that start at +4.
   - Grey, array: Arr<T, N> member (same template as 80216e04). The DOL forms each part
     as add r,i*0x54 then addi 4 in the same register (80213d2c/30); a native array gives the right
     instructions with the base and the part in other registers (3 REG). No .sdata2 constants. */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](unsigned int i) { return m[i]; }
};
struct Part { char head[0xc]; char body[0x54 - 0xc]; };
struct Rig { char p0[4]; Arr<Part, 3> parts; };
extern "C" void DrawList_AddTransformed(void *, void *);

extern "C" void HighlightMarker_Draw(Rig *r)
{
    for (int i = 0; i < 3; i++)
        DrawList_AddTransformed(r->parts[i].head, r->parts[i].body);
}
