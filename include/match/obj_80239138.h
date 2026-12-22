/* The action object of 80237ef8, of the one-line wrappers 80239138..80239340 and of 802366c0, 80236eb8, 80236f28,
 * 802370a0: it points at +0x4 to the character it drives. Evidence that +0x4 is a Character: +0x188 (skeleton) and
 * +0x1ac (anim_id) are read at the offsets of Character in include/include/w6_types.h, the +0x188 object holds the
 * per-animation pointers at +0xc (Skeleton.anim_data there), and 80236f68 passes +0x4 to the character sound call
 * 80204340. Each wrapper passes the action and the character's current animation id to one worker (802393d8, ...). */
#ifndef MATCH_OBJ_80239138_H
#define MATCH_OBJ_80239138_H

typedef struct ActSkeleton {
    char p0[0xc];
    void *anim_data[0x184];    /* per animation id */
} ActSkeleton;
typedef struct ActCharacter {
    char p0[0x188];
    ActSkeleton *skeleton;
    char p18c[0x1ac - 0x18c];
    s32 anim_id;
} ActCharacter;
typedef struct Obj_80239138 {
    char p0[4];
    ActCharacter *character;
    char p8[0x40 - 0x8];
    s32 x40;
} Obj_80239138;

#endif
