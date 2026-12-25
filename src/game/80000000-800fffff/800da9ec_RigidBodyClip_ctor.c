/* RigidBodyClip_ctor @ 800da9ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800da9c0, in rigid_body_new_800da978. */
/* A RigidBodyClip is an AnimClip: 0x64 bytes each (800da978), and 800da43c releases it with AnimClip_FreeData. */
#include "match/ctx.h"
#include "match/anim_clip.h"

void __ct__13RigidBodyClipFv(AnimClip *clip) {
    clip->meta.ladder.type = 0;    /* the whole byte: no metadata */
    clip->offset.x = 0.0f;
    clip->offset.y = 0.0f;
    clip->offset.z = 0.0f;
}
