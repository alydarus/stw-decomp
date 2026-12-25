/* ScoreGrade_ctor @ 80059064  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800571c8, in ScoreCounters_ctor. */
/* Field names: the records of 80058a28 (level runs down by decay a second, counts from threshold on, stops at maximum). */
#include "match/ctx.h"

typedef struct {
    int id;
    f32 level;
    f32 decay;
    f32 threshold;
    f32 maximum;
} ScoreGrade;

void ScoreGrade_ctor(ScoreGrade *p) {
    p->id = 4;
    p->level = 0.0f;
    p->decay = 0.0f;
    p->threshold = 0.0f;
    p->maximum = 0.0f;
}
