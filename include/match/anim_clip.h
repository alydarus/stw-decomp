/* anim_clip.h - the head of an animation clip, as Skeleton.anim_data points to it (include/skeleton_generated.h), for C and C++.
 * type 1 is the key-frame format; the event frames mean something else in every clip (frame of the hit, of the release, start and end
 * of a jump) and are 0.05 s apart like all frames. weapon_bone: 0x3c none (8026238c, 80262f28). */
#ifndef MATCH_ANIM_CLIP_H
#define MATCH_ANIM_CLIP_H

#include "include/shared/types.h"
#ifndef SKELETON_UCHAR
#define SKELETON_UCHAR
typedef unsigned char uchar;
#endif
#include "include/skeleton_generated.h"

typedef struct AnimClip {
    char p0[8];
    f32 length;                     /* 0x08 seconds (8025b008) */
    u16 frame_count;                /* 0x0c (8025ab54) */
    char pe[0x30 - 0xe];
    u8 x30_0 : 1;
    u8 type : 7;                    /* 0x30 */
    u8 event_frame[3];              /* 0x31 */
    char p34[0x3c - 0x34];
    s8 weapon_bone;                 /* 0x3c */
} AnimClip;

/* the clip that a character plays */
#define PLAYING_CLIP(c) ((AnimClip *)(c)->anim.skeleton->anim_data[(c)->anim.clip_id])

#endif
