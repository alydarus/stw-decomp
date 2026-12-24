/* 800140b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__19Act02_MoveIntoPlaceFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Character;
extern "C" char D_803A871C[];
extern "C" void CameraState_DropSpecialMode(char *);
extern "C" void Character_Teleport(Character *, const V4 *, u8);
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void SetYaw(f32 a) {
        if (yaw != a) yaw_changed = 1;
        yaw = a;
    }
};
struct Act02_MoveIntoPlace : Activity {
    V4 targetPos;
    f32 targetYaw;
    virtual ~Act02_MoveIntoPlace();
    void Update();
};
void Act02_MoveIntoPlace::Update() {
    if (owner->char_type == 0) CameraState_DropSpecialMode(D_803A871C);
    Character_Teleport(owner, &targetPos, 0);
    owner->flags234.b0 = 0;
    owner->flags236.b5 = 1;
    ((CharacterFns *)owner)->SetYaw(targetYaw);
    byte().hi.b2 = 1;
}
