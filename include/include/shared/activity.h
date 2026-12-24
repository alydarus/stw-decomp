/* shared/activity.h - what a character is doing: about 130 classes, each built in place in Character::activity (0x80 bytes; 8001e67c).
 *
 * C++ sources with a class of their own derive it from Activity and add only the members of their own kind, which start at +0x10:
 *     struct Act37 : Activity { int x10; Act37(Character *o); virtual ~Act37(); virtual void Update(); virtual void AnimEnded(); };
 * C sources, and code that only looks at an activity, use ActivityData (own members: struct Act37 { ActivityData base; int x10; };).
 *
 * The flags are read in three ways that give different instructions: as one halfword (flags.all), as fields of the halfword (flags.half; f0..f12 in
 * the class) and as two bytes (flags.byte; byte() in the class). f1 = byte.hi.b1, f10 = byte.lo.b2, f11 = byte.lo.b3. */
#ifndef SHARED_ACTIVITY_H
#define SHARED_ACTIVITY_H
#include "include/shared/types.h"
typedef struct ActivityHalf { u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4; } ActivityHalf;
typedef struct ActivityBytes { Bits8 hi, lo; } ActivityBytes;
typedef union ActivityFlags { u16 all; ActivityHalf half; ActivityBytes byte; } ActivityFlags;
typedef struct ActivityData {
    ActivityFlags flags;            /* 0x0 */
    u8 x2[2];
    struct Character *owner;        /* 0x4 */
    int id;                         /* 0x8 activity number (Act37 = 0x37) */
    const void *vtbl;               /* 0xc base table 80311958: +8 destructor, +0xc Update, +0x10 AnimEnded */
} ActivityData;                     /* 0x10 bytes */
/* the slot in Character; the start functions get its address */
typedef struct ActivitySlot {
    union { u8 storage[0x80]; ActivityData data; };
    struct Character *character;    /* 0x80 */
} ActivitySlot;                     /* 0x84 bytes */

#ifdef __cplusplus
/* the class with table 80311958; destructor 80022bbc */
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    struct Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();             /* not in the table of the base class (0 there) */
    virtual void AnimEnded();          /* the same */
    void operator delete(void *) {}    /* activities live in the slot, nothing is freed (80022bbc) */
    /* the constructors change the halfword (lhz, rlwimi, sth), code after them the bytes: seen in every constructor, e.g. 800ad814 */
    Activity(struct Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(o), id(i) {}
    ActivityBytes &byte() { return *(ActivityBytes *)this; }
    u16 &all() { return *(u16 *)this; }
};
#ifndef __clang__    /* clang puts the table pointer first */
SAME_SIZE(Activity, ActivityData);
SAME_OFFSET(Activity, owner, ActivityData, owner);
SAME_OFFSET(Activity, id, ActivityData, id);
#endif
#endif
#endif
