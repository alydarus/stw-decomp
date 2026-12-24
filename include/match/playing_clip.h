/* playing_clip.h - the clip that a character plays, for sources that use the shared Character and Skeleton (C and C++) */
#ifndef MATCH_PLAYING_CLIP_H
#define MATCH_PLAYING_CLIP_H

#include "match/anim_clip.h"
#ifndef SKELETON_UCHAR
#define SKELETON_UCHAR
typedef unsigned char uchar;
#endif
#include "include/skeleton_generated.h"

#define PLAYING_CLIP(c) ((AnimClip *)(c)->anim.skeleton->anim_data[(c)->anim.clip_id])

#endif
