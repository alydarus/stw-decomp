/* ActorAnimView_StoreSkeleton @ 8003c3d4  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The caller 800441f8 passes Character +0xe0, so +0xa8 is Character +0x188, the skeleton of character_generated.h.
   ActorAnimView: anim_player.h. */
#include "match/ctx.h"
struct Skeleton;
typedef struct {
    char p0[0xa8];
    struct Skeleton *skeleton;
} ActorAnimView;
void ActorAnimView_StoreSkeleton(ActorAnimView *v, struct Skeleton *skeleton) {
    v->skeleton = skeleton;
}
