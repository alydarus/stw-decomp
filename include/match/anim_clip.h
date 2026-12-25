/* anim_clip.h - AnimClip, one animation in memory, for C and C++. Skeleton.anim_data[] points to them (include/skeleton_generated.h; a source
 * may bring its own Skeleton). 8003cc60 (anim_db.cpp) loads the .ANM file: the head, then the part `meta` from the metadata text at its end.
 * The names in `meta` are the keywords of that text; which variant is filled depends on the text:
 *   impact  type 1  ANIM_METADATA, _NO_CHECKS (8003def8), _IMPACT_TIME (8003f25c)       a blow: START_PAIN .. END_PAIN is when it can hit
 *   grab    type 1  ANIM_METADATA_GRAB (8003e968)
 *   pickup  type 1  ANIM_METADATA_BOSS (8003e6c4)                                        picks a thing up and throws it
 *   getup   type 2  ANIM_METADATA_GETUP (8003e7bc)
 *   loop    type 3  ANIM_METADATA_LOOP (8003ef1c)
 *   release type 4  ANIM_METADATA_THROW (8003eda8)
 *   marks   type 5  ANIM_METADATA_MARK_FRAMES (8003f068), with its type at +0x58
 *   ladder  type 6  ANIM_METADATA_GET_OFF_LADDER (8003f520)
 * Frames are 0.05 s apart. weapon: which weapon or limb strikes (8003d9d0), 0x3c the one that is held; D_80351b98 gives its bone.
 * shield: the same for a shield or a foot, 8 none; D_80351c88 gives its bone. busy is set while the text is read. */
#ifndef MATCH_ANIM_CLIP_H
#define MATCH_ANIM_CLIP_H

typedef struct ClipPoint { float x, y, z; } ClipPoint;

typedef struct ClipImpact {
    unsigned char busy : 1, type : 7;       /* 0x30 */
    unsigned char frames_to_impact;
    unsigned char start_pain, end_pain;
    float travel_to_impact;                 /* 0x34 length of the root's way until then */
    float impact_time;                      /* 0x38 seconds */
    signed char weapon;                     /* 0x3c */
    signed char shield;
    unsigned char z_was_negative : 1, x3e : 7;    /* offset.z keeps the amount */
} ClipImpact;
typedef struct ClipGrab {
    unsigned char busy : 1, type : 7;
    unsigned char frames_to_grab;
    unsigned char start_grab, end_grab;
    float displacement_to_grab;
    float grab_time;
    unsigned char weapon;                   /* the parser stores it unsigned */
    signed char x3d;
    unsigned char z_was_negative : 1, x3e : 7;
} ClipGrab;
typedef struct ClipPickup {
    unsigned char busy : 1, type : 7;
    unsigned char x31;
    unsigned char pickup, throw_frame;      /* PICKUP, THROW */
} ClipPickup;
typedef struct ClipGetup {
    unsigned char busy : 1, type : 7;
    unsigned char frame_not_laying, frame_out_of_hole;
} ClipGetup;
typedef struct ClipLoop {
    unsigned char busy : 1, type : 7;
    unsigned char loop_start, loop_end;
    unsigned char has_end;
} ClipLoop;
typedef struct ClipRelease {
    unsigned char busy : 1, type : 7;
    unsigned char frames_to_release;
    unsigned char pain_count, pain_frame[4];
    unsigned char weapon;                   /* 0x37 */
} ClipRelease;
typedef struct ClipMarks {
    struct { unsigned short frame, marker; } mark[10];
    unsigned char busy : 1, type : 7;       /* 0x58 */
    unsigned int count;
} ClipMarks;
typedef struct ClipLadder {
    unsigned char type;
    float clear_ladder_time;                /* 0x34 */
    float land_time;
    float offset_to_land;                   /* 0x3c how far below the floor above he still is at land_time (80237e0c) */
    float offset_to_get_on;                 /* 0x40 from the ladder to the place where the clip starts (8023803c) */
    int weapon_change_frame;                /* 0x44 when the weapon is put away or drawn (80237474) */
} ClipLadder;

typedef struct AnimClip {
    void *keys;                             /* 0x00 of the bones, only frames 0 and 2; all of them are in sound memory */
    ClipPoint *root;                        /* 0x04 the root's step in each frame, root_stride apart */
    float length;                           /* 0x08 seconds */
    unsigned short frame_count;             /* 0x0c */
    unsigned short root_stride;
    float distance;                         /* 0x10 length of travel without its y */
    ClipPoint travel;                       /* 0x14 sum of the root's steps; y: from frame 1 to the last */
    ClipPoint offset;                       /* 0x20 X_OFFSET_TO_IMPACT, .. */
    float offset_w;
    union {
        ClipImpact impact;
        ClipGrab grab;
        ClipPickup pickup;
        ClipGetup getup;
        ClipLoop loop;
        ClipRelease release;
        ClipMarks marks;
        ClipLadder ladder;
    } meta;                                 /* 0x30 */
    int aram_address;                       /* 0x60 */
} AnimClip;                                 /* 0x64 bytes */

#endif
