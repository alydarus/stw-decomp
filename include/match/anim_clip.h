/* anim_clip.h - the head of an animation clip, as Skeleton.anim_data points to it (include/skeleton_generated.h), for C and C++.
 * type says which parser of the .ANM metadata filled it (8003cc60); the names here are the keywords of type 1 (8003def8: FRAMES_TO_IMPACT,
 * START_PAIN, END_PAIN, WEAPON_..). Frames are 0.05 s apart. weapon: which weapon or limb strikes (8003d9d0), 0x3c the one that is held;
 * D_80351b98 gives its bone. */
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
    u8 frames_to_impact;            /* 0x31 */
    u8 start_pain, end_pain;
    char p34[0x3c - 0x34];
    s8 weapon;                      /* 0x3c */
} AnimClip;

/* the clip that a character plays */
#define PLAYING_CLIP(c) ((AnimClip *)(c)->anim.skeleton->anim_data[(c)->anim.clip_id])

#endif
