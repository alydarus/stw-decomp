/* 8018aeb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Evaluate__15WeaponTrailPathFP2V4Pf; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018aec8-8018aee0 wraps to count - 1 and reads the key without an empty-ring check. */
/* GC 8018ab58 advances next modulo count and sets dirty on edits. 8018af80 clamps time to the start and end keys. */
//CPP
#include "match/ctx.h"

/* Ring of up to 12 segments (count in use, next = next to write), searched backwards from the newest one. */
struct V4 {
    f32 x, y, z, w;
};
struct Seg {
    char p0[0x24];
    f32 start;
    f32 end;
    V4 from;
    char p3c[0x6c - 0x3c];
};
extern "C" void HermiteSegment_Evaluate(Seg *, V4 *, f32 *);
struct WeaponTrailPath {
    Seg segments[12];
    int count;
    int next;
    int Evaluate(V4 *out, f32 *tp);
};
int WeaponTrailPath::Evaluate(V4 *out, f32 *tp)
{
    int i = next;
    int n = count;
    if (--i < 0) i = n - 1;
    Seg *q = &segments[i];
    if (*tp >= q->end) {
        *out = q->from;
        return 1;
    }
    for (int k = 0; k < count; k++) {
        q = &segments[i];
        if (q->start <= *tp && q->end >= *tp) {
            ::HermiteSegment_Evaluate(q, out, tp);
            return 1;
        }
        if (--i < 0) i = n - 1;
    }
    return 0;
}
